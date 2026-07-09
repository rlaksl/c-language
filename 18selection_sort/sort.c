#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 6

int main(void)
{
	int list[SIZE] = { 4, 2, 9, 3, 5, 6 };
	int i, j, temp, least;

	printf("정렬 전: ");
	for (i = 0; i < SIZE; i++)
	{
		printf("%d ", list[i]);
	}
	printf("\n");

	// 선택 정렬
	for (i = 0; i < SIZE - 1; i++)
	{
		least = i;

		for (j = i + 1; j < SIZE; j++)
		{
			if (list[j] < list[least])
			{
				least = j;
			}
		}

		// list[i]dhk list[least] 교환
		temp = list[i];
		list[i] = list[least];
		list[least] = temp;
	}

	printf("정렬 후: ");
	for (i = 0; i < SIZE; i++)
	{
		printf("%d ", list[i]);
	}
	printf("\n");

	return 0;
}