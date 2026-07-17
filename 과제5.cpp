#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int not_square(int min, int max); //제곱ㄴㄴ수 구하는 함수 선언

int main() {

	int min;
	int max;
	int count = 0; //not_square함수 저장할 변수

	printf("min: ");
	scanf("%d", &min);

	printf("max: ");
	scanf("%d", &max);

	count = not_square(min, max); //제곱ㄴㄴ수 구하는 함수 호출

	printf("제곱ㄴㄴ수: %d개", count);
}

int not_square(int min, int max) { //제곱ㄴㄴ수 구하는 함수

	int count = 0;

	for (int i = min; i <= max; i++) { //입력한 두 수 사이에서 제곱ㄴㄴ수 보기 위해

		int square_val = 1; //제곱ㄴㄴ수를 구하기 위해 일단 1로 초기화

		for (int j = 2; j * j <= max; j++) { //j가 2부터, j의 제곱이 max보다 작거나 같을 때까지, i를 제곱수로 나누고, 그 나머지를 보기 위해
			if (i % (j*j) == 0) { //나머지=0일때

				square_val = 0; //1을 0으로 바꾸고 끝냄
				break;

			}

		}

		if (square_val == 1) {//나머지가 0이 아닐때
			count += 1;//count에 1을 더함(제곱ㄴㄴ수 세기)
		}

	}

	return count; //제곱ㄴㄴ수 개수 반환
}