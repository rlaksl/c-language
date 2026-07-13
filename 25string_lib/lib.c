#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main(void)
{
	char existingId[20] = "user123";
	char inputId[20];
	char confirmedId[20];
	int len;

	printf("사용할 아이디를 입력하세요: ");
	scanf("%s", inputId);

	// strlen(): inputId 길이 len에 저장 후 출력
	len = strlen(inputId);
	printf("길이: %d\n", len);

	// strcmp(): existingId와 inputId 비교
	int result = strcmp(existingId, inputId);
	if (result == 0)
	{
		printf("이미 사용 중인 아이디입니다.");
	}
	else
	{
		printf("사용 가능한 아이디입니다.\n");

		// strcpy(목적지, 원본); inputId를 confirmedId에 복사
		strcpy(confirmedId, inputId);

		// strcat(대상, 붙일문자열); confirmedId 뒤에 "_confirmed" 붙이기
		strcat(confirmedId, "_confirmed");

		// 결과 출력
		printf("최종 아이디: %s\n", confirmedId);
	}

	return 0;
}