#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

enum OrderStatus { PENDING, PREPARING, SHIPPED, DELIVERED };

int main(void)
{
	char* statusNames[] = { "대기중", "준비중", "배송중", "배송완료" };
	enum OrderStatus order = PREPARING;

	// order 상태를 숫자와 이름으로 출력
	printf("현재 상태: %d번 (%s)\n", order, statusNames[order]);

	// order를 SHIPPED로 변경
	order = SHIPPED;

	printf("현재 상태: %d번 (%s)\n", order, statusNames[order]);

	// SHIPPED 메시지 출력
	if (order == SHIPPED)
	{
		printf("배송이 시작되었습니다!\n");
	}

	return 0;
}