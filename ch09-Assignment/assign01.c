/* 파일명: assign01.c
   내용: PA01. 한 줄의 문자열을 입력받아서 공백 문자(' ', '\n', '\t', '\f', '\r', '\v')의 개수를 세는 프로그램을 작성.
   작성자: 오태석
   날짜: 2025.10.01
   버전: v1.0
*/

#include <stdio.h>

int main() {
    char str[256];
    int count = 0;

    printf("문자열? ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\t' ||
            str[i] == '\f' || str[i] == '\r' || str[i] == '\v') {
            count++;
        }
    }

    printf("공백 문자의 개수: %d\n", count);
    return 0;
}