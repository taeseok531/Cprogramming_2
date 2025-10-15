/* 파일명: assign09.c
   내용: PA09. 파일 이름과 확장자를 입력으로 받아서 확장자를 포함한 파일명을 출력하는 프로그램을 작성.
   작성자: 오태석
   날짜: 2025.10.01
   버전: v1.0
*/

#include <stdio.h>
#include <string.h>
#define  _CRT_SECURE_NO_WARNINGS

int main() {
    char filename[100];
    char ext[20];

    printf("파일명? ");
    scanf("%s", filename);

    printf("확장자? ");
    scanf("%s", ext);

    strcat(filename, ".");
    strcat(filename, ext);

    printf("전체 파일명: %s\n", filename);

    return 0;
}