// **********************************************
// 제 목 : 문자 입력과 종료 조건
// 날 짜 : 2026년 12월 8일
// 작성자 : 2600172 정준석
// **********************************************
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    char input;

    for (;;)
    {
        printf("문자 입력: ");
        if (scanf(" %c", &input) != 1 || input == 'q' || input == 'Q')
            break;
        printf("읽은 문자: %c\n", input);
    }

    puts("입력을 종료합니다.");
    return 0;
}
