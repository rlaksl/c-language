#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
  /*
  double exchange_rate = 1400.50; // 환율(1달러당 원화)
  double amount = 100.0;
  int direction = 1;
  double result = 0;

  printf("=== 환율 계산기 ===\n");
  printf("1: 원화 -> 달러\n");
  printf("2: 달러 -> 원화\n");

  return 0;
  */

  double exchange_rate = 0;
	double amount = 0;
  int direction = 0;
  double result = 0;

	printf("=== 환율 계산기 ===\n");
  printf("1: 원화 -> 달러\n");
  printf("2: 달러 -> 원화\n");

  printf("환율을 입력하세요: ");
	scanf("%lf", &exchange_rate);

	printf("변환 방향을 선택하세요(1 or 2) ");
  scanf("%d", &direction);

  printf("금액을 입력하세요: ");
  scanf("%lf", &amount);

  result = (direction == 1) ? (amount / exchange_rate) : (amount * exchange_rate);
	printf("결과: %.2f\n", result);

  return 0;
}