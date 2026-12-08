// **********************************************
// 제 목 : 문자열 포인터 배열 출력
// 날 짜 : 2026년 12월 8일
// 작성자 : 2600172 정준석
// **********************************************
#include <stdio.h>

void PrintNames(const char* const names[], size_t count)
{
    for (size_t i = 0; i < count; i++)
        printf("%s%s", names[i], i + 1 == count ? "\n" : ", ");
}

void PrintSchedule(const char* schedule[][3], size_t days)
{
    for (size_t day = 0; day < days; day++)
        PrintNames(schedule[day], 3);
}

int main(void)
{
    const char* names[] = { "민수", "서연", "지호", "유진" };
    const char* schedule[][3] = {
        { "수학", "영어", "실습" },
        { "물리", "국어", "체육" }
    };

    puts("조원 이름");
    PrintNames(names, sizeof(names) / sizeof(names[0]));
    puts("시간표");
    PrintSchedule(schedule, sizeof(schedule) / sizeof(schedule[0]));
    return 0;
}
