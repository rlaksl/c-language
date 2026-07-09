#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define LINE_LEN 6
#define UPPER_BOUND 45
#define MAX_LINES 5

// 중복된 숫자인지 확인
int isAlreadyPicked(int arr[], int count, int value)
{
	int i;

	for (i = 0; i < count; i++)
	{
		if (arr[i] == value)
		{
			return 1;
		}
	}
	return 0;
}

int main(void)
{
	int tickets[MAX_LINES][LINE_LEN];

	int filled;
	int newNum;
	int pickCount; // 사용자가 직접 고를 개수
	int i;

	int inputNum;
	int lineCount;
	int lineNo;
	
	int mode; // 자동, 반자동

	srand((unsigned)time(NULL));

	do
	{
		printf(" 몇 줄 구매하시겠습니까?(최대 5줄까지 가능): ");
		scanf("%d", &lineCount);

		if (lineCount < 1 || lineCount > MAX_LINES)
		{
			printf("1~5 사이로 입력하세요.\n");
		}
	} while (lineCount < 1 || lineCount > MAX_LINES);

	for (lineNo = 0; lineNo < lineCount; lineNo++)
	{
		filled = 0; // 매 줄마다 리셋
		printf("\n<<< %d번째 줄 >>>\n", lineNo + 1);

		do
		{
			printf("자동(1) / 반자동(2) 선택: ");
			scanf("%d", &mode);

			if (mode != 1 && mode != 2)
			{
				printf("잘못 입력하셨습니다. 다시 확인해주세요.\n");
			}
		} while (mode != 1 && mode != 2);
		
		if (mode == 2)
		{
			do
			{
				printf("수동 선택할 번호의 개수를 입력하세요(1~5): ");
				scanf("%d", &pickCount);

				if (pickCount < 1 || pickCount > 5)
				{
					printf("1~5 사이로 입력하세요.\n");
				}
			} while (pickCount < 1 || pickCount > 5);


			for (i = 0; i < pickCount; i++)
			{
				do
				{
					printf("%d번째 번호(1~45): ", i + 1);
					scanf("%d", &inputNum);

					if (inputNum < 1 || inputNum > UPPER_BOUND)
					{
						printf("1~45 사이의 숫자만 입력하세요.\n");
					}
					else if (isAlreadyPicked(tickets[lineNo], filled, inputNum) == 1)
					{
						printf("이미 선택한 번호입니다. \n");
					}


				} while (inputNum < 1 || inputNum > UPPER_BOUND || isAlreadyPicked(tickets[lineNo], filled, inputNum) == 1);

				tickets[lineNo][filled] = inputNum;
				filled++;
			}
		}
		
		while (filled < LINE_LEN)
		{
			newNum = 1 + rand() % UPPER_BOUND;

			// 중복된 숫자인지 확인
			if (isAlreadyPicked(tickets[lineNo], filled, newNum) == 0)
			{
				tickets[lineNo][filled] = newNum;
				filled++;
			}
		}
	}
	
	for (lineNo = 0; lineNo < lineCount; lineNo++)
	{
		printf("%d번째 줄: ", lineNo + 1);
		for (i = 0; i < LINE_LEN; i++)
		{
			printf("%d ", tickets[lineNo][i]);
		}
		printf("\n");
	}

	return 0;
}