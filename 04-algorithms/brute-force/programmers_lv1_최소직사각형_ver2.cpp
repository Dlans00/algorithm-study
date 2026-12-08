#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

// sizes_rows는 2차원 배열 sizes의 행 길이, sizes_cols는 2차원 배열 sizes의 열 길이입니다.
int solution(int** sizes, size_t sizes_rows, size_t sizes_cols) {
    int answer = 0;
    int wid = 0, len =0;
    // 모든 행에서 더 큰 값이 첫번째 열에 오도록 변경
    for(int i=0;i<sizes_rows;i++) {
        if(sizes[i][0]<sizes[i][1]) {  // 가로보다 세로가 더 긴 경우, 가로와 세로를 바꿔줌
            int temp = sizes[i][0];
            sizes[i][0] = sizes[i][1];
            sizes[i][1] = temp;
        }
    }
    for(int i=0;i<sizes_rows;i++) { // 각 행의 첫번째 열의 최대값과 두번째 열의 최대값을 구해서 곱셈
        if(sizes[i][0]>wid) wid = sizes[i][0];
        if(sizes[i][1]>len) len = sizes[i][1];
    }
    
    answer = wid*len;
    
    return answer;
}