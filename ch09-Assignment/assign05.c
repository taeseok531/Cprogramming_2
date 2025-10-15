/* 파일명: assign05.c
   내용: PA05. 대소문자를 구분하지 않고 문자열을 비교하는 strcmp_ic 함수를 작성. strcmp_ic(lhs, rhs) 함수의 리턴값은 strcmp와 마찬가지로 lhs가 rhs보다 크면 0보다 큰 값, 두 문자열이 같으면 0, lhs가 rhs보다 작으면 0보다 작은 값을 리턴한다. strcmp_ic 함수를 이용해서 입력받은 두 문자열을 비교하는 프로그램을 작성.
   작성자: 오태석
   날짜: 2025.10.01
   버전: v1.0
*/

#include <stdio.h>
#include <ctype.h>

// 대소문자 구분 없이 문자열 비교
int strcmp_ic(const char* lhs, const char* rhs) {
    while (*lhs && *rhs) {
        char c1 = tolower(*lhs);
        char c2 = tolower(*rhs);

        if (c1 != c2) return c1 - c2;

        lhs++;
        rhs++;
    }
    return tolower(*lhs) - tolower(*rhs);
}

int main() {
    char s1[100], s2[100];

    printf("첫 번째 문자열? ");
    fgets(s1, sizeof(s1), stdin);

    printf("두 번째 문자열? ");
    fgets(s2, sizeof(s2), stdin);

    // 개행 문자 제거
    s1[strcspn(s1, "\n")] = 0;
    s2[strcspn(s2, "\n")] = 0;

    if (strcmp_ic(s1, s2) == 0)
        printf("%s와 %s는 같습니다.\n", s1, s2);
    else
        printf("%s와 %s는 다릅니다.\n", s1, s2);

    return 0;
}