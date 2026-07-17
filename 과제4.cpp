#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int aa[20] = { 0, }; //숫자 입력할 배열 선언
int count = 0; //함숫값 저장한 변수 선언

int middle_vlaue(int s, int m); //중앙값 찾는 함수 선언

int main() {

	int s = 0; //size(길이)
	int m = 0; //middle(중간값)
	

	printf("N: ");
	scanf("%d", &s); //길이 입력받음

	printf("B: ");
	scanf("%d", &m); //찾고자 하는 중간값 입력받음

	printf("\n");

	for (int i = 0; i < s; i++) {
		scanf("%d", &aa[i]); //배열로 한번에 N개의 숫자를 입력받음
	}

	printf("\n");

	count = middle_vlaue(s, m); //중앙값 찾는 함수 호출

	printf("중앙값이 m인 부분수열의 개수: %d", count); 

	return 0;
}

int middle_vlaue(int s, int m) { //중앙값 구하는 함수

	int sum = 0; 
	int m_index = -1; //찾고자 하는 중앙값의 인덱스 선언

	for (int i = 0; i < s; i++) {
		if (aa[i] == m) { //원하는 중앙값을 찾았을 때
			m_index = i; //중앙값 배열의 인덱스에 해당 배열 인덱스 저장
			m = aa[m_index];//중앙값 나타내기
		}
	}
		for (int i = 0; i < s; i++){ //s개의 숫자들에서
		if (aa[i] < m) { //m보다 작은 숫자의 경우
			aa[i] = -1; //-1로 저장
		}
		else if(aa[i] > m){ //m보다 큰 숫자의 경우
			aa[i] = 1; //1로 저장
		}
		else {
			aa[i] = 0; //m은 0으로 저장
		}

	}

		int left_sum_count[40] = { 0, }; //m보다 왼쪽 값의 변환된 값들을 왼쪽 숫자들을 추가할 때마다 더해서 저장

		for (int i = m_index; i >= 0; i--) { //m보다 왼쪽값에서
			sum += aa[i]; //왼쪽으로 옮겨가며 숫자를 누적시켜 더하기
			left_sum_count[sum + s]++; //배열에 누적된 값 순차적으로 저장(sum이 -로 나오는 것을 방지하고자 s를 더함)
		}

		int total_count = 0; //최종 합 선언
		
		sum = 0;
		
		for (int j = m_index; j < s; j++) { //m보다 오른쪽 값에서
			sum += aa[j]; //오른쪽으로 옮겨가며 숫자를 누적시켜 더하기
			total_count += left_sum_count[-sum + s]; //오른쪽과 왼쪽의 sum을 더한 것이 0이 되어야 m을 중앙값으로 사용할 수 있으니, 오른쪽에서 구한 sum값에 -를 붙인 것을 left_sum_count배열에 넣으면, 오른쪽에서 구한 sum값들에 대하여 아까 left_sum_count에서 저장한 배열의 수만큼 최종 중간값 가능 경우의 수를 증가시킴.
		}

		return total_count; //최종 중간값 가능 경우의 수를 반환
}