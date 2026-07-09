#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX 45

int main(void)
{
	int lines;
	int i, j;
	
	// 시드 설정
	srand((unsigned)time(NULL));

	// for문 (한 줄씩만)
	//for (i = 0; i < 6; i++)
	//{
	//	printf("%d ", 1 + rand() % MAX);
	//}

	printf("몇 줄을 출력하시겠습니까? : ");
	scanf("%d", &lines);

	for (i = 0; i < lines; i++)
	{
		for (j = 0; j < 6; j++)
		{
			printf("%d ", 1 + rand() % MAX);
		}

		printf("\n");
	}

	return 0;
}