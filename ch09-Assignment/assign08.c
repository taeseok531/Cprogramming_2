/* 파일명: assign08.c
   내용: PA08. 시저 암호는 간단한 치환 암호로 암호화하고자 하는 문자열의 각 알파벳을 특정 개수만큼 더하거나 빼서 다른 알파벳으로 치환하는 방식이다. 예를 들어 B를 3만큼 더해서 치환하면 E가 되는 식이다. 문자열과 키 값(치환할 문자의 이동 거리)를 입력 받아서 암호화된 문자열을 출력하는 프로그램을 작성.
   작성자: 오태석
   날짜: 2025.10.01
   버전: v1.0
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define  _CRT_SECURE_NO_WARNINGS

void encrypt(char* str, int key) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {
            char base = islower(str[i]) ? 'a' : 'A';
            str[i] = (str[i] - base + key) % 26 + base;
        }
    }
}

int main() {
    char str[256];
    int key;

    printf("문자열? ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0; // 개행 제거

    printf("암호 키(정수)? ");
    scanf("%d", &key);

    encrypt(str, key);
    printf("암호화된 문자열: %s\n", str);

    return 0;
}