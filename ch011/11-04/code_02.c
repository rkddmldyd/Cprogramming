// **********************************************
// 제 목 : 문자와 ASCII 코드 출력
// 날 짜 : 2026년 12월 8일
// 작성자 : 2600172 정준석
// **********************************************
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    char key;

    for (;;)
    {
        printf("문자 입력: ");
        if (scanf(" %c", &key) != 1)
            break;

        printf("%c의 ASCII 코드: %u\n", key, (unsigned int)(unsigned char)key);
        if (key == 'q' || key == 'Q')
            break;
    }
    return 0;
}
