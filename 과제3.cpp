#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int note_status(char note[]); //음 상태 판단 함수 선언

int main() {

	char note[20]; //음 배열 크기 20으로 넉넉히 설정
	int result; //반환값 담을 변수 선언

	printf("음 입력\n");
	scanf("%s", note);

	printf("\n");

	printf("결과: ");

	result = note_status(note); //반환된 note_status 함수값을 result에 저장 

	switch (result) { //result에 대한 switch함수

	case 1: //result=1일때
		printf("ascending");
		break;

	case 2: //result=2일때
		printf("descending");
		break;

	default: //result=0일때
		printf("mixed");
		break;
	}
	return 0;
}

	int note_status(char note[]) { //음 상태 판단 함수

		char ascending[9] = "cdefgabC"; //ascending이 되는 배열
		char descending[9] = "Cbagfedc"; //descending이 되는 배열

		int ascending_val = 1; //1로 초기화
		for (int i = 0; i < 8; i++) { //음 8개에 대하여
			
			if (note[i] != ascending[i]) { //입력된 배열과 ascending 배열이 같지 않을 때
				ascending_val = 0; //0이 됨
				break;
			}
		}
		if (ascending_val == 1) //0이 되지 않았을 때(입력된 배열과 ascending 배열이 같을 때)
			return 1; //1로 반환


		int descending_val = 1; //1로 초기화
		for (int i = 0; i < 8; i++) { //음 8개에 대하여

			if (note[i] != descending[i]) { //입력된 배열과 descending 배열이 같지 않을 때
				descending_val = 0; //0이 됨
				break;
			}
		}
		if (descending_val == 1) //입력된 배열과 descending 배열이 같을 때
			return 2; //2로 반환

		return 0; //ascending과 descending 배열이 아닌 모든 경우(= mixed). 0으로 반환

	}