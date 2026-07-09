#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void countCall(void)
{
	static int count = 0;
	int normal = 0;

	count++;
	normal++;

	printf("static count = %d, 일반 normal = %d.\n", count, normal);

}

int main(void)
{
	countCall();
	countCall();
	countCall();

	return 0;
}