#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main(void)
{
	char nickname[10];
	int i;
	int len;

	// 닉네임 한 글자씩 직접 대입
	nickname[0] = 'C'; nickname[1] = 'o'; nickname[2] = 'd';
	nickname[3] = 'e'; nickname[4] = 'r'; nickname[5] = '\0';

	// 한 글자씩 출력
	i = 0;
	while (nickname[i] != '\0')
	{
		printf("%c", nickname[i]);
		i++;
	}
	printf("\n");

	// 길이 계산
	i = 0;
	while (nickname[i] != '\0')
	{
		i++;
	}
	len = i;
	printf("길이: %d\n", len);

	//  strcpy로 닉네임 바꾸기
	strcpy(nickname, "DevMaster");
	printf("변경 후: %s\n", nickname);

	// 다시 길이 계산
	i = 0;
	while (nickname[i] != '\0')
	{
		i++;
	}
	len = i;
	printf("변경 후 길이: %d\n", len);

	return 0;
}