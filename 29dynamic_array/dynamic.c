#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	int n, i;
	double* temps;
	double sum = 0;

	printf("몇 개의 온도를 기록하시겠습니까? ");
	scanf("%d", &n);

	// temps를 n개의 double 크기로 malloc 할당
	temps = (double*)malloc(n * sizeof(double));

	// temps가 NULL
	if (temps == NULL)
	{
		printf("메모리 할당 실패\n");

		return 1;
	}

	// n개의 온도를 입력받아 temps[i]에 저장
	for (i = 0; i < n; i++)
	{
		printf("%d번째 온도: ", i + 1);
		scanf("%lf", &temps[i]);
	}

	// temps 전체 출력
	for (i = 0; i < n; i++)
	{
		printf("%.1f ", temps[i]);
	}
	printf("\n");

	// 평균(sum / n) 출력
	for (i = 0; i < n; i++)
	{
		sum += temps[i];
	}
	printf("평균: %.2f\n", sum / n);

	free(temps);

	return 0;
}