#include <stdio.h>

void takeDamage(int *hp, int damage)
{
	// 포인터로 hp값을 damage만큼 감소
	*hp -= damage; // *hp = *hp - damage;
}

int main(void)
{
	int hp = 100;
	int *php = NULL;
	php = &hp;

	// 역참조로 현재 체력 출력
	printf("현재 체력: %d\n", *php);
	printf("hp주소: %p\n", &hp);

	takeDamage(&hp, 30);

	printf("데미지를 입은 후 체력: %d\n", hp);

	return 0;
}