/* 파일명: assign03.c
   내용: PA03. 입력받은 문자열의 소문자는 대문자로, 대문자는 소문자로 변환하는 프로그램을 작성.
   작성자: 오태석
   날짜: 2025.10.01
   버전: v1.0
*/

#include <stdio.h>
#include <ctype.h>

int main() {
    char str[256];

    printf("문자열? ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (islower(str[i]))
            str[i] = toupper(str[i]);
        else if (isupper(str[i]))
            str[i] = tolower(str[i]);
    }

    printf("변환 후: %s\n", str);
    return 0;
}