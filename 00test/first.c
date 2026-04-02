#include <stdio.h>
	/* #include: 외부 파일을 포함시기라는 의미의 전처리 지시자
	컴파일러에게 해당 파일을 포함하라는 지시를 내리는 역할을 함 */

	/* stdio.h: 표준 입출력에 대한 라이브러리 함수의 정의가 들어 있음
	printf 함수를 사용하기 위해 필요함 */

int main(void) // 함수 출력 타입: int, 함수 이름: main, void: 입력이 없다는 의미
{
	int x = 7;
	int y = 20;
	int z = 30;

	printf("hello world\n");
	printf("good programming\n");
	printf("3+4=%d\n", 3+4);
	printf("3+4=%d\n", x);

	printf("두 수의 곱: %d\n", y * z);
	printf("두 수의 합: %d\n", y + z);
	printf("두 수의 차: %d\n", y - z);

	return 0; // return: 함수의 실행이 끝났음을 알리는 키워드
	// 0은 프로그램이 정상적으로 종료되었음을 나타냄
}