#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int number;

	printf("정수를 입력하세요: ");
	scanf("%d", &number);

	// 입력받은 수를 2로 나눈 나머지가 0인지 확인
	if (number % 2 == 0)
	{
		printf("%d는 짝수입니다.\n", number);
	}
	else
	{
		printf("%d는 홀수입니다.\n", number);
	}

	return 0;
}