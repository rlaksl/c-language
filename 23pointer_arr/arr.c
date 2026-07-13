#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define ROWS 3
#define COLS 4

int main(void)
{
	int table[ROWS][COLS] = {
		{ 5, 12, 8, 3 },
		{ 9, 1, 20, 7 },
		{ 14, 6, 2, 11 }
	};
	int i, j;
	int sum = 0;
	int maxVal = table[0][0];   // 일단 첫 원소로 초기화

	// TODO 1: 이중 for 루프로 table 전체를 출력
	//         (한 행이 끝나면 줄바꿈)
	for (i = 0; i < ROWS; i++)
	{
		for (j = 0; j < COLS; j++)
		{
			printf("%d ", table[i][j]);
		}
		printf("\n");
	}

	// sum에 모든 원소 더하기
	for (i = 0; i < ROWS; i++)
	{
		for (j = 0; j < COLS; j++)
		{
			sum += table[i][j];
		}
	}

	for (i = 0; i < ROWS; i++)
	{
		for (j = 0; j < COLS; j++)
		{
			if (table[i][j] > maxVal)
			{
				maxVal = table[i][j];
			}
		}
	}

	printf("합계: %d\n", sum);
	printf("최댓값: %d\n", maxVal);

	return 0;
}