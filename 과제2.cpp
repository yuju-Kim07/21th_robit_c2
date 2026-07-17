#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void array(int aa[]); //정렬 함수 선언

void sorting(int aa[8]); //큰 수를 뒤에 배치하는 함수 선언

int main() {

	int aa[8]; //크기가 8인 배열 선언

	printf("입력\n");
	for (int i = 0; i < 8; i++) {

		printf("%d : ", i);
		scanf("%d", &aa[i]); //8개의 정수 입력받음
	}
	
	printf("\n");

	for (int i = 0; i < 8; i++) {

		printf("%d  ", aa[i]); //입력받은 정수 출력

	}
	printf("\n");

	sorting(aa); //입력한 정수를 크기가 작은 순으로 정렬하는 함수 호출

	printf("\n출력\n");
	for (int i = 0; i < 8; i++) {
		printf("%d : %d\n", i, aa[i]); //최종 출력값 출력
	}
	return 0;
}

int finish(int aa[]) { //정렬이 끝났는지 확인하는 함수

	for (int i = 0; i < 7; i++) { //범위를 6까지로 정해서 aa[6]과 aa[7]을 비교할 수 있도록
		if (aa[i] > aa[i + 1]) {
			return 0;
		}
	}

	return 1; //정렬이 끝났으면 1, 끝나지 않았으면 0 반환
}

void array(int aa[]) { //정렬 함수
		for (int i = 0; i < 8; i++) {
		printf("%d  ", aa[i]); //8개의 정수 배열을 정렬
		}
		printf("\n");
}

void sorting(int aa[8]) { //큰 수를 뒤에 배치하는 함수

	for (int i = 0; i < 8; i++) {
		{
			if (finish(aa)) //정렬이 끝났는지 확인
				break;
		}

		int max = aa[0]; //최댓값을 aa[0]으로 초기화
		int max_index = 0; //최댓값의 인덱스를 0으로 초기화

		for (int j = 0; j < 8 - i; j++) { //정렬되지 않은 부분에 있는 최댓값을 구하기 위해

			if (max < aa[j]) {
					max = aa[j]; //주어진 범위에 있는 최댓값 찾기
					max_index = j; //주어진 최댓값의 인덱스 저장
			}
		}

		int temp = aa[7 - i]; //최댓값과 주어진 범위의 맨 끝값의 자리를 바꾸기
		aa[7 - i] = aa[max_index]; //저장된 최댓값의 인덱스를 사용
		aa[max_index] = temp;

		array(aa); //바뀐 배열을 정렬하여 출력
	}
}