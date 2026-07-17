#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//void를 사용하여, 출력값은 한번에 다루도록 함.
void add(int a); //입력한 숫자가 없을 땐 추가, 있으면 연산 무시하는 함수 선언
void remove(int a); //입력한 숫자가 있을 땐 제거, 없으면 연산 무시하는 함수 선언
void check(int a); //입력한 숫자가 집합 안에 있는지 확인하는 함수 선언
void toggle (int a); //입력한 숫자가 있으면 제거, 없으면 추가하는 함수 선언
void all(); //집합을 {1,2,...,20}으로 바꾸는 함수 선언
void empty(); //집합을 공집합으로 바꾸는 함수 선언

int string(const char str1[], const char str2[]); //두 문자열 배열을 비교하는 함수 선언. 상수 문자열을 연산자로 입력할 것이므로 const 붙임.
void print_set(); //집합 출력하는 함수

int aa[40]={0, }; //집합을 넉넉히 40으로 크기 설정

int main() {

	int X = 0;
	char cal[20]; //연산 문자열을 저장할 배열

	printf("연산을 선택하세요. (1<=x<=20)\n");
	printf("add X\n");
	printf("remove X\n");
	printf("check X\n");
	printf("toggle X\n");
	printf("all 0\n");
	printf("empty 0\n\n");

	while (1) { //무한반복
		printf("input : ");
		scanf("%s %d", cal, &X); //연산과 숫자 입력받음

		if (string(cal, "add")) { //연산자가 add라면
			add(X); //add 함수 호출
		}
		else if (string(cal, "remove")) { //연산자가 remove라면
			remove(X); //remove 함수 호출
		}
		else if (string(cal, "check")) { //연산자가 check라면
			check(X); //check 함수 호출
		}
		else if (string(cal, "toggle")) { //연산자가 toggle이라면
			toggle(X); //toggle 함수 호출
		}
		else if (string(cal, "all")) { //연산자가 all이라면
			all(); //all 함수 호출
		}
		else if (string(cal, "empty")) { //연산자가 empty라면
			empty(); //empty 함수 호출
		}
		else {
			printf("잘못 입력했습니다. 다시 입력하세요."); //연산자를 잘못 입력했을 때
			continue;
		}
		print_set(); //해당 호출 함수에 대한 집합 값을 정리하여 출력
	}
	return 0;
}

int string(const char str1[], const char str2[]) { //두 문자열 배열을 비교하는 함수
	int i = 0;

	while (str1[i] != '\0' || str2[i] != '\0') { //두 문자열 중 하나라도 끝나지 않는 경우
		if (str1[i] != str2[i]) {//두 문자열이 같지 않다면
			return 0;//0 반환
		}
		i++; //i를 증가시키면서 배열을 하나씩 비교
	}
	return 1; //두 문자열이 같아 1을 반환
}

void add(int a) { //add 함수

	for (int i = 0; i < 40; i++) { //aa배열 범위 내에서
		if (aa[i] == a) { //배열에 입력한 숫자가 있다면
			return; //그냥 넘어감
		}
	}

	for (int i = 0; i < 40; i++) { //aa배열 범위 내에서
		if (aa[i] == 0) { //배열에 입력한 숫자가 없다면
			aa[i] = a; //배열에 입력한 숫자 저장
			break;
		}
	}
}

void remove(int a) { //remove 함수

	for (int i = 0; i < 40; i++) { //aa배열 범위 내에서
		if (aa[i] == a) { //배열에 입력한 숫자가 있다면
			aa[i] = 0; //해당 배열을 0으로 바꿈
			break;
		}
	}
}

void check(int a) { //check 함수

	for (int i = 0; i < 40; i++) { //aa배열 범위 내에서
		if (aa[i] == a) { //배열에 입력한 숫자가 있다면
			printf("1 "); //1을 출력
			return;
		}
	}
	printf("0"); //0을 출력(배열에 입력한 숫자가 없다면)

}

void toggle(int a) { //toggle 함수

	for (int i = 0; i < 40; i++) { //aa배열 범위 내에서
		if (aa[i] == a) { //배열에 입력한 숫자가 있다면
			aa[i] = 0; //해당 배열을 0으로 바꿈 
			return;
		}
	}

	for (int i = 0; i < 40; i++) { //aa배열 범위 내에서
		if (aa[i] == 0) { //배열에 입력한 숫자가 없다면
			aa[i] = a; //해당 배열에 입력한 숫자 저장
			break;
		}
	}
}

void all() { //all 함수

	for (int i = 0; i < 20; i++) { //앞의 20개의 범위에서
		aa[i] = i + 1; //1부터 20까지 차례대로 저장
	}
	for (int i = 20; i <40; i++) { //나머지 20개의 범위에서
		aa[i] = 0; //0으로 저장 
	}

}

void empty() { //empty 함수

	for (int i = 0; i < 40; i++) { //aa배열 범위 내에서
		aa[i] = 0; //0으로 저장
	}
}

void print_set() { //집합 출력하는 함수
	printf("집합 : { ");
	for (int i = 0; i < 40; i++) { //aa배열 범위 내에서
		if (aa[i] != 0) { //값이 0이 아닌 배열까지만
			printf("%d, ", aa[i]); //배열 출력
		}
	}
	printf("}\n\n");
}