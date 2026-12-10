#include <string>
#include <vector>

using namespace std;

vector<int> solution(int brown, int yellow) {
    vector<int> answer;
    int wid_plus_len, wid_mul_len;

    wid_plus_len = (brown+4)/2;  // 가로 + 세로
    wid_mul_len = brown+yellow; // 가로 × 세로

    // 세로 길이를 가능한 최소 길이 3부터 탐색
    for(int i=3;i<=wid_plus_len/2;i++) {
        if((i*(wid_plus_len-i))==wid_mul_len) { // 가로 세로의 합과 곱을 이용한 조합 탐색
            answer.push_back(max(i, wid_plus_len-i));  // 더 큰 값을 가로 추가
            answer.push_back(min(i, wid_plus_len-i));  // 더 작은 값을 세로 추가
            break;
        }
    }

    return answer;
}
