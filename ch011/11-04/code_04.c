// **********************************************
// 제 목 : 문자열 길이, 복사, 연결 함수
// 날 짜 : 2026년 12월 8일
// 작성자 : 2600172 정준석
// **********************************************
#include <stdio.h>

size_t StringLength(const char* text)
{
    const char* end = text;
    while (*end != '\0')
        end++;
    return (size_t)(end - text);
}

void CopyString(char* dest, const char* src)
{
    do
    {
        *dest++ = *src;
    } while (*src++ != '\0');
}

void AppendString(char* dest, const char* src)
{
    CopyString(dest + StringLength(dest), src);
}

int main(void)
{
    char copy[32];
    char label[32] = "Topic: ";
    const char word[] = "Pointers";

    CopyString(copy, word);
    AppendString(label, copy);
    printf("길이: %zu\n복사: %s\n연결: %s\n", StringLength(copy), copy, label);
    return 0;
}
