#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	FILE* fp;
	char name[20] = "홍길동";
	int age = 25;
	char buffer[100];

	// memo.txt를 쓰기 모드로 열기
	fp = fopen("memo.txt", "w");

	// fp가 NULL이면 "파일을 열 수 없습니다." 출력 후 return 1;
	if (fp == NULL)
	{
		printf("파일을 열 수 없습니다.\n");

		return 1;
	}

	// fprintf()로 name, age를 파일에 저장
	fprintf(fp, "이름: %s, 나이: %d\n", name, age);

	// fclose(fp);로 파일 닫기
	fclose(fp);

	// 읽기 모드로 다시 열기
	fp = fopen("memo.txt", "r");

	// fgets(buffer, 100, fp)로 읽고 printf로 출력
	fgets(buffer, 100, fp);
	printf("%s", buffer);

	fclose(fp);

	return 0;
}