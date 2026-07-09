#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 5

int main(void)
{
	int scores[SIZE];
	int i, sum = 0;
	double avg;

	// 점수 5개 입력받기
	for (i = 0; i < SIZE; i++)
	{
		printf("%d번째 점수 입력: ", i + 1);
		scanf("%d", &scores[i]);
	}

	// 배열 출력 + 합계
	for (i = 0; i < SIZE; i++)
	{
		printf("%d ", scores[i]);
		sum += scores[i];
	}

	// 평균 계산
	avg = (double)sum / SIZE;

	printf("\n합계: %d, 평균 %.2f\n", sum, avg);

	return 0;
}