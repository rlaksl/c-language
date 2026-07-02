#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
  /*
  int i = 0;

  while (i < 5)
  {
		printf("안녕하세요.\n");
    i++;
  }
  */

  int dan = 0;
  int i = 1;

  printf("몇 단을 출력할까요? ");
  scanf("%d", &dan);

  if (dan < 2 || dan >9)
  {
    printf("2~9단만 입력하세요.\n");
  }
  else
  {
    while (i <= 9)
    {
      printf("%d x %d = %d\n", dan, i, dan * i);
      i++;
    }
  }

  return 0;
}