#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
  int height;

  printf("피라미드의 높이를 입력하세요: ");
  scanf("%d", &height);

	printf("입력한 높이는 %d입니다.\n", height);

	for (int i = 1; i <= height; i++)
	{
		// 1. 공백을 출력하는 내부 반복문
		for (int j = 0; j < height - i; j++)
		{
			printf(" ");
		}

		// 2. 별을 출력하는 두 번째 내부 반복문
		for (int k = 0; k < 2 * i - 1; k++)
		{
			printf("*");
		}

		// 3. 공백과 별을 다 찍었으니 다음 줄로 넘어가기 위한 줄바꿈 (완성)
		printf("\n");

	}

  return 0;
}