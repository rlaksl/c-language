#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
  int num;
  int sum = 0;

  while (1)
  {
		printf("더할 숫자를 입력하세요. (종료: 0 입력/ 음수 제외): ");
    
    scanf("%d", &num);

    if (num == 0)
    {
      break;
    }

    if (num < 0)
    {
      printf("음수는 제외됩니다.\n");
      continue;
    }

    sum += num;
    
  }
  printf("합계: %d\n", sum);

  return 0;
}