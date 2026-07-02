#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
  int n = 0;
  int sum = 0;

  printf("<<<숫자 더하기 프로그램>>>\n");

  do
  {
    printf("1이상의 정수를 입력하세요: ");
    scanf("%d", &n);

    if (n < 1)
    {
      printf("잘못된 입력입니다. 다시 입력해주세요.\n");
    }
  }
  while (n <1);
  
  for (int i = 1; i <= n; i++)
  {
    sum = sum + i;
  }

  printf("1부터 %d까지의 합은 %d입니다.\n", n, sum);
   
  return 0;
}