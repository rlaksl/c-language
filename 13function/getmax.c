#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int getMax(int a, int b)
{
	// a와 b 중 더 큰 값을 return
	if (a > b)
	{
		return a;
	}
	else
	{
		return b;
	}
}

int main(void)
{
	int x, y, max;

	printf("첫 번째 정수를 입력하세요: ");
	scanf("%d", &x);

	printf("두 번째 정수를 입력하세요: ");
	scanf("%d", &y);

	max = getMax(x, y); // 함수 호출
		
	printf("두 수 중 더 큰 값은 %d입니다", max);

	return 0;
}