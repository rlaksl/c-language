#ifndef MEMBER_H
#define MEMBER_H

typedef struct Member
{
	char name[11];
	char id[13];
	char pw[21];

	struct Member* next;
}Member;

// 파일에서 회원 목록 불러오기
Member* loadMembers(const char* filename);

// 파일에 회원 목록 저장
void saveMembers(Member* head, const char* filename);

// 아이디 형식 검사
int isValidId(const char* id);

// 아이디 중복 검사
int isDuplicateId(Member* head, const char* id);

// 비밀번호 형식 검사
int isValidPassword(const char* pw);

// 회원가입
Member* signUp(Member* head);

// 로그인
Member* login(Member* head);

//회원 탈퇴
Member* deleteMember(Member* head);

// 메모리 해제
void freeList(Member* head);

#endif