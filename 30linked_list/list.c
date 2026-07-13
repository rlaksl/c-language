#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
	int priority;
	struct Node* next;
} Node;

int main(void)
{
	Node* head, * second, * third;

	// head, second, third를 각각 malloc(sizeof(Node))로 생성
	head = (Node*)malloc(sizeof(Node));
	second = (Node*)malloc(sizeof(Node));
	third = (Node*)malloc(sizeof(Node));

	// 각 노드 priority 1, 2, 3으로 설정
	head->priority = 1;
	second->priority = 2;
	third->priority = 3;

	head->next = second;
	second->next = third;
	third->next = NULL;

	Node* cur = head;
	while (cur != NULL)
	{
		printf("%d ", cur->priority);
		cur = cur->next;
	}
	printf("\n");

	free(head); free(second); free(third);

	return 0;
}