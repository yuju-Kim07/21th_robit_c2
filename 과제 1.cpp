#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int type1(int s, int t); //종류 1 선언

int type2(int s, int t); //종류 2 선언

int type3(int s, int t); //종류 3 선언

int type4(int s, int t); //종류 4 선언

int main() {

	int s; //size
	int t; //type
	char result;

	printf("사이즈(홀수)와 종류를 입력하시오. ");
	scanf_s("%d %d", &s, &t);

	switch (t) { //switch문을 이용하여 종류에 따라 다른 함수를 호출

	case 1: //종류 1
		result = type1(s, t);
		break;

	case 2: //종류 2
		result = type2(s, t);
		break;

	case 3: //종류 3
		result = type3(s, t);
		break;

	case 4: //종류 4
		result = type4(s, t);
		break;

	default:
		printf("잘못된 입력입니다.");

	}


}


int type1(int s, int t) { //종류 1 함수

	for (int i = 0; i < (s + 1) / 2; i++) { //처음부터 중간행까지

		for (int j = 0; j < i + 1; j++) { //행 수씩 *이 출력되어있음

			printf("*");
		}

		printf("\n");

	}

	for (int i = (s - 1) / 2; i > 0; i--) { //중간행 밑에서부터 끝까지
		for (int j = i; j > 0; j--) { //위의 행 수별 * 출력 코드를 반대로 뒤집고, 한 행이 모자르니, j의 범위를 하나 줄여 입력
			printf("*");
		}

		printf("\n");
	}

	return 0;

}

int type2(int s, int t) { //종류 2 함수
	for (int i = 0; i < (s + 1) / 2; i++) { //처음부터 중간행까지

		for (int j = (s - 1) / 2-i; j > 0; j--) { //상위 조건문에서 i가 늘어나는데, 종류 2의 윗부분 빈칸은 점점 줄어드므로, i와 반비례관계가 나오도록 유도
			printf(" ");

		}

		for (int j = i + 1; j>0 ; j--) { //행 수만큼 *이 출력됨
			printf("*");
		}
		printf("\n");

	}

	for (int i = 1; i <= (s - 1) / 2; i++) { //중간행 밑에서부터 끝까지
		for (int j = 0; j < i; j++) { //i가 증가하는 속도와 같은 속도로 빈칸이 늘어남을 이용해서 j의 범위 설정
			printf(" ");
		}

		for (int j = 0; j <= (s-1)/2-i ; j++) { //상위 조건문에서 i가 증가할 때 *의 수가 줄어듦을 이용해서 중간행 밑에서부터 *의 출력 범위를 설정
			printf("*");
		}
		printf("\n");
	}

	return 0;
}

int type3(int s, int t) { //종류 3 함수
	
	for (int i = 0; i < (s-1)/2; i++) { //처음부터 중간행까지

		for (int j = 0; j < i; j++) { //행 수보다 한 칸씩 빈칸이 덜 나타있음을 이용해서 범위설정
			printf(" ");
		}

		for (int j = 0; j < s - 2 * i; j++) { //*이 양쪽에서 두 개씩 감소함을 이용해서 범위 설정
			printf("*");
		}
		printf("\n");
	}

	for (int i = (s - 1) / 2; i >=0 ; i--){ //중간행 밑에서부터 끝까지

		for (int j = i; j > 0; j--) { //빈칸이 점점 줄어듦을 이용해 i가 줄어들 때 j도 줄어들도록 설정
			printf(" ");

		}

		for (int j = 0; j < s - 2 * i; j++) { //*이 행이 늘어날 때마다 2개씩 늘어나는 것을 i가 감소할 때 반비례로 나타나도록 범위 설정
			printf("*");
		}
		printf("\n");

	}

	return 0;
}

int type4(int s, int t) { //종류 4 함수
	
	for (int i = 0; i < (s - 1) / 2; i++) { //처음부터 중간행 전까지
		for (int j = 0; j < i; j++) {
			printf(" ");
		}

		for(int j=0; j<(s+1)/2-i; j++){ //중간열까지 *이 행이 바뀔때마다 하나씩 감소하는 것을 이용하여 범위 설정
			printf("*");
		}
		printf("\n");
	}

	for (int i = 0; i < (s + 1) / 2; i++) { //중간행에서부터 끝까지
		
		for(int j=0; j<(s-1)/2; j++)//같은 크기의 빈칸(중간 열 전까지)이므로 한번에 빈칸 설정
		printf(" ");
		 
		for (int j = 0; j < i+1; j++) {
				printf("*"); //행이 늘어날 때마다 *이 늘어나는 수가 같다는 것을 이용하여 범위 설정
		}
		printf("\n");
		
	}

	return 0;
}
