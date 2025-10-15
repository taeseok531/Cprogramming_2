/* 파일명: assign02.c
   내용: PA02. 문자 배열을 매개변수로 전달받아 공백 문자(' ', '\n', '\t', '\f', '\r', '\v')를 모두 제거하는 remove_space 함수를 작성. remove_space 함수를 이용해서 입력받은 문자열에서 빈칸을 모두 제거하고 출력하는 프로그램을 작성.	
   작성자: 오태석
   날짜: 2025.10.01
   버전: v1.0
*/

#include <stdio.h>

void remove_space(char* str) {
    int i, j = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (!(str[i] == ' ' || str[i] == '\n' || str[i] == '\t' ||
            str[i] == '\f' || str[i] == '\r' || str[i] == '\v')) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
}

int main() {
    char str[256];

    printf("문자열? ");
    fgets(str, sizeof(str), stdin);

    remove_space(str);
    printf("공백 문자 제거 후: %s\n", str);

    return 0;
}