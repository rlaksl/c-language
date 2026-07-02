#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
  int menu; // 메뉴 번호를 저장할 변수

  printf("메뉴를 선택하세요.\n");
  printf("1. 아메리카노\n");
  printf("2. 카페라떼\n");
  printf("3. 밀크티\n");
  printf("4. 고구마라떼\n");
  printf("5. 토마토빙수\n");

  printf("번호를 입력하세요: ");
  scanf("%d", &menu);

  switch (menu)
  {
  case 1:
    printf("아메리카노를 선택했습니다.\n");
    break;

  case 2:
    printf("카페라뗴를 선택했습니다.\n");
    break;

  case 3:
    printf("밀크티를 선택했습니다.\n");
    break;

  case 4:
    printf("고구마라떼를 선택했습니다.\n");
    break;

  case 5:
    printf("토마토빙수를 선택했습니다.\n");
    break;

  default:
    printf("잘못된 메뉴입니다. 메뉴번호를 확인해주세요.\n");
    break;

  }

  return 0;
}