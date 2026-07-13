#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct Book
{
	int id;
	char title[30];
	double price;
};

int main(void)
{
	struct Book library[3] = {
		{ 1, "C프로그래밍", 25000 },
		{ 2, "자료구조", 32000 },
		{ 3, "알고리즘", 28000 }
	};
	int i;
	struct Book* pBook = NULL;

	// for() 3권 전체 출력
	for (i = 0; i < 3; i++)
	{
		printf("[%d] %s - %.0f원\n", library[i].id, library[i].title, library[i].price);
	}
	// pBook을library[0]의 주소로 초기화
	pBook = &library[0];

	// pBook->price를 20000으로 변경 (-> 연산자)
	pBook->price = 20000;

	printf("변경 후: [%d] %s - %.0f원\n", library[0].id, library[0].title, library[0].price);

	return 0;
}