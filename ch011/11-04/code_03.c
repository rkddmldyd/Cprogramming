// **********************************************
// 제 목 : 영문 소문자를 대문자로 바꾸기
// 날 짜 : 2026년 12월 8일
// 작성자 : 2600172 정준석
// **********************************************
#include <ctype.h>
#include <stdio.h>

int main(void)
{
    char text[102];
    int i;

    puts("영문 문자열을 입력하세요.");
    if (fgets(text, sizeof(text), stdin) == NULL)
        return 0;

    for (i = 0; text[i] != '\0' && text[i] != '\n'; i++)
        text[i] = (char)toupper((unsigned char)text[i]);
    text[i] = '\0';
    printf("변환된 문자열: %s\n", text);
    return 0;
}
