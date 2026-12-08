// **********************************************
// 제 목 : 이름과 혈액형 입력
// 날 짜 : 2026년 12월 8일
// 작성자 : 2600172 정준석
// **********************************************
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    char name[32];
    char blood;

    printf("이름 입력: ");
    if (scanf("%31s", name) != 1)
        return 0;

    printf("혈액형 입력(A, B, O 중 한 글자): ");
    if (scanf(" %c", &blood) != 1)
        return 0;

    printf("%s의 혈액형은 %c형입니다.\n", name, blood);
    return 0;
}
