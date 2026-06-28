## Execution Video

GitHub의 파일 업로드 용량 제한(최대 25MB)으로 인해 실행 영상은 Google Drive에 업로드하였습니다.

실행 영상 링크:

* **https://drive.google.com/file/d/1z2-zqNf8a1VZ6Z78RQPf4YGoK6TOeJn8/view?usp=drive_link**

## Files

* `makefile`을 첨부하였습니다.
* 입력 파일에 저장된 32비트 정수는 Big Endian 형식이므로, `change_endian()` 함수를 이용하여 Little Endian 형식으로 변환한 후 누적 합을 계산하였습니다. 모든 입력 값을 변환하여 더한 뒤 최종 결과를 출력하도록 구현하였습니다.
