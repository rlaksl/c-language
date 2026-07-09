#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 6
int main(void)
{
	int list[SIZE] = { 3, 6, 4, 7, 9, 1 };
	int key, i;
	int found = 0; // 0 = 못찾음

	printf("탐색할 값을 입력하세요: ");
	scanf("%d", &key);

	// 배열을 순서대로 훑으면서 key와 비교
	for (i = 0; i < SIZE; i++)
	{
		// list[i]가 key와 같으면
		if (list[i] == key)
		{
			printf("탐색 성공, 인덱스 = %d", i);
			found = 1;
		}
	}

	if (found == 0)
	{
		printf("탐색 실패\n");
	}

	return 0;
}