#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int type1(int s, int t);

int type2(int s, int t);

int type3(int s, int t);

int type4(int s, int t);

int main() {

	int s; //size
	int t; //type
	char result;

	printf("사이즈(홀수)와 종류를 입력하시오. ");
	scanf_s("%d %d", &s, &t);

	switch (t) {

	case 1:
		result = type1(s, t);
		break;

	case 2:
		result = type2(s, t);
		break;

	case 3:
		result = type3(s, t);
		break;

	case 4:
		result = type4(s, t);
		break;

	default:
		printf("잘못된 입력입니다.");

	}


}


int type1(int s, int t) {

	for (int i = 0; i < (s + 1) / 2; i++) {

		for (int j = 0; j < i + 1; j++) {

			printf("*");
		}

		printf("\n");

	}

	for (int i = (s - 1) / 2; i > 0; i--) {
		for (int j = i; j > 0; j--) {
			printf("*");
		}

		printf("\n");
	}

	return 0;

}

int type2(int s, int t) {
	for (int i = 0; i < (s + 1) / 2; i++) {

		for (int j = (s - 1) / 2-i; j > 0; j--) {
			printf(" ");

		}

		for (int j = i + 1; j>0 ; j--) {
			printf("*");
		}
		printf("\n");

	}

	for (int i = 1; i <= (s - 1) / 2; i++) {
		for (int j = 0; j < i; j++) {
			printf(" ");
		}

		for (int j = 0; j <= (s-1)/2-i ; j++) {
			printf("*");
		}
		printf("\n");
	}

	return 0;
}

int type3(int s, int t) {
	
	for (int i = 0; i < (s-1)/2; i++) {

		for (int j = 0; j < i; j++) {
			printf(" ");
		}

		for (int j = 0; j < s - 2 * i; j++) {
			printf("*");
		}
		printf("\n");
	}

	for (int i = (s - 1) / 2; i >=0 ; i--){

		for (int j = i; j > 0; j--) {
			printf(" ");

		}

		for (int j = 0; j < s - 2 * i; j++) {
			printf("*");
		}
		printf("\n");

	}

	return 0;
}

int type4(int s, int t) {
	
	for (int i = 0; i < (s - 1) / 2; i++) {
		for (int j = 0; j < i; j++) {
			printf(" ");
		}

		for(int j=0; j<(s+1)/2-i; j++){
			printf("*");
		}
		printf("\n");
	}

	for (int i = 0; i < (s + 1) / 2; i++) {
		
		for(int j=0; j<(s-1)/2; j++)
		printf(" ");
		 
		for (int j = 0; j < i+1; j++) {
				printf("*");
		}
		printf("\n");
		
	}

	return 0;
}
