#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int score;
	char grade;

	printf("점수를 입력하세요: ");
	scanf("%d", &score);

	if(score > 100 || score < 0)
	{
		printf("잘못된 점수입니다. 0~100 사이의 수를 입력하세요.\n");
	}
	else
	{
		printf("입력한 점수는 %d점입니다.\n", score);

		if (score >= 90)
		{
			grade = 'A';
		}
		else if (score >= 80)
		{
			grade = 'B';
		}
		else if (score >= 70)
		{
			grade = 'C';
		}
		else if (score >= 60)
		{
			grade = 'D';
		}
		else
		{
			grade = 'F';
		}
		printf("당신의 학점은 %c입니다.\n", grade);
	}

	return 0;
}