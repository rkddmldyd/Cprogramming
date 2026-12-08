// **********************************************
// 제 목 : 2차원 배열의 행과 배열 포인터
// 날 짜 : 2026년 12월 8일
// 작성자 : 2600172 정준석
// **********************************************
#include <stdio.h>

enum { ROWS = 2, WIDTH = 5 };

void PrintValues(int (*rows)[WIDTH], int count, int used)
{
    for (int row = 0; row < count; row++)
    {
        for (int col = 0; col < used; col++)
            printf("%4d", rows[row][col]);
        putchar('\n');
    }
}

int main(void)
{
    int matrix[ROWS][WIDTH] = {
        { 12, 14, 16, 18, 20 },
        { 22, 24, 26, 28, 30 }
    };

    printf("전체 %zu바이트, 한 행 %zu바이트, 원소 %zu바이트\n",
        sizeof matrix, sizeof matrix[0], sizeof matrix[0][0]);
    printf("첫 행: %p, 다음 행: %p\n", (void*)matrix, (void*)(matrix + 1));
    printf("배열 다음 주소: %p\n", (void*)(&matrix + 1));
    puts("전체 열");
    PrintValues(matrix, ROWS, WIDTH);
    puts("앞의 세 열");
    PrintValues(matrix, ROWS, 3);
    return 0;
}
