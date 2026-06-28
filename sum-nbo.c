#include <stdio.h>
#include <stdint.h>


uint32_t change_endian(uint32_t num)
{
    return ((num & 0x000000ff) << 24) |
           ((num & 0x0000ff00) << 8)  |
           ((num & 0x00ff0000) >> 8)  |
           ((num & 0xff000000) >> 24);
}

void print_num(uint32_t num)
{
	printf("%d(0x%08x)", num, num);
}

int main(int argc, char *argv[])
{
	
	uint32_t num = 0;
	uint32_t result = 0;
	
	if (argc < 2){
		printf("Usage: %s <file1> [<file2> ... ]\n", argv[0]);
		return -1;
	}
	
	for (int i = 1; i < argc; i++){
		// printf("argv [%d]: %s\n", i, argv[i]);
		
		FILE *fp = fopen (argv[i], "rb");
		if (fp == NULL){
			printf("Fail to open file %s.\n", argv[i]);
			return -1;
		}
		
		fread(&num, 1, 4, fp);

		num = change_endian(num);
		result += num;
			
		print_num(num);
		
		if (i != argc - 1){
			printf(" + ");
		}

		fclose(fp);
	}

	printf(" = ");
	print_num(result);
	
	return 0;
}
