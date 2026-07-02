#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
  int answer = 44;
  int guess = 0;
  int count = 0;

  printf("<<<숫자 맞추기 게임>>>\n");
  printf("1부터 100 사이의 숫자를 맞춰보세요.\n");
  printf("(힌트: 정답보다 크면 '작습니다.', 작으면 '큽니다.'를 표시합니다.)\n\n");

  do
  {
    printf("숫자를 입력하세요: ");
    scanf("%d", &guess);

    if(guess > answer)
    {
      printf("작습니다.\n\n");
    }
    else if (guess < answer)
    {
      printf("큽니다.\n\n");
    }

    count++;
  }
  while (answer != guess);
  
  printf("정답입니다!\n");
  printf("총 %d회 시도함\n", count);

  return 0;
}