#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

char inputStr[100]; //처음 입력할 문자열 저장 배열 선언
char subStr[100]; //찾고자 하는 부분 문자열 저장 배열 선언

int get_len(char str[]); //배열 길이 구하는 함수

int main() {

	printf("최대 99개 문자 입력 <inputStr>: ");
	scanf("%s", inputStr); //전체 문자열 입력
	

	printf("찾는 문자열 <subStr> : ");
	scanf("%s", subStr); //찾고자 하는 부분 문자열 입력

	int inputStr_len = get_len(inputStr); //get_len 함수로 inputStr 길이 구하기
	int subStr_len = get_len(subStr); //get_len 함수로 subStr 길이 구하기
	
	for (int i = 0; i <= inputStr_len-subStr_len; i++) { //inputStr 길이에서 subStr 길이 뺀 것까지 범위로 설정하여, subStr가 한칸씩 밀리면서 inputStr와 비교할 수 있도록

		int match = 1; //일단 매치되었다고 저장

		for (int j = 0; j < subStr_len; j++) { //입력된 부분 배열을 다 비교해볼때
			if (inputStr[i + j] != subStr[j]) { //inputStr의 배열과 subStr배열이 맞지 않는 경우
				match = 0; //0으로 저장
				break;
			}
		}

		if (match == 1) { //inputStr의 배열과 subStr배열이 맞는 경우
			printf("%s의 위치 : %d\n", subStr, i + 1); //위치 출력
		}
	}
}

int get_len(char str[]) { //배열 길이 구하는 함수
	int len = 0; //길이 0으로 초기화

	while (str[len] != 0) { //배열이 0이 아닐때
		len++; //len을 증가
	}
	return len; //len 반환
}
