#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 8

int findIndex(int arr[], int n, int target);
int binarySearch(int arr[], int n, int target);

int main(void)
{
	int numbers[SIZE] = { 42, 17, 89, 5, 63, 24, 71, 38 };
	int sortedNums[SIZE] = { 3, 8, 15, 23, 34, 45, 58, 71 };
	int target, result;

	printf("찾을 숫자를 입력하세요: ");
	scanf("%d", &target);

	result = findIndex(numbers, SIZE, target);

	if (result == -1)
	{
		printf("없는 숫자입니다. \n");
	}
	else
	{
		printf("인덱스 %d에서 찾았습니다.\n", result);
	}

	printf("찾을 숫자를 입력하세요 (이진 탐색): ");
	scanf("%d", &target);

	result = binarySearch(sortedNums, SIZE, target);

	if (result == -1)
	{
		printf("없는 숫자입니다. \n");
	}
	else
	{
		printf("인덱스 %d에서 찾았습니다.\n", result);
	}

	return 0;
}

int findIndex(int arr[], int n, int target)
{
	int i;
	
	for (i = 0; i < n; i++)
	{
		if (arr[i] == target)
		{
			return i;
		}
	}

	return -1;  // 못 찾으면 -1
}

int binarySearch(int arr[], int n, int target)
{
	int low, high, mid;
	low = 0;
	high = n - 1;

	// TODO: while (low <= high) 루프
	while (low <= high)
	{
		mid = (low + high) / 2;

		if (arr[mid] == target)
		{
			return mid;
		}
		else if (target > arr[mid])
		{
		  low = mid + 1;
		}
		else
		{
			high = mid - 1;
		}
	}
	return -1;  // 못 찾으면 -1
}