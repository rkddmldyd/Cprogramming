// **********************************************
// 제 목 : 문자 단위로 한 줄 읽기
// 날 짜 : 2026년 12월 8일
// 작성자 : 2600172 정준석
// **********************************************
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    char line[20];
    char letter;
    size_t used = 0;

    printf("문장 입력: ");
    while (scanf("%c", &letter) == 1 && letter != '\n')
    {
        if (used < sizeof(line) - 1)
            line[used++] = letter;
    }
    line[used] = '\0';

    printf("읽은 문장: %s\n", line);
    return 0;
}
