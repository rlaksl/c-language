#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

long factorial(int n)
{
	printf("factorial(%d)\n", n); // 호출 순서 확인용
	
	
	if (n <= 1) // 종료 조건
	{
		return 1;
	}
	else
	{
		return n * factorial(n - 1); // 재귀 호출
	}
}

int main(void)
{
	int n;

	printf("정수를 입력하세요: ");
	scanf("%d", &n);

	printf("%d!은 %ld입니다.\n", n, factorial(n));

	return 0;
}