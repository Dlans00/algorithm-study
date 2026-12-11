#include <algorithm>
#include <vector>

using namespace std;

int solution(vector<vector<int>> sizes) {
    int w = 0, h = 0;

    // 각 명함의 긴 변을 가로, 짧은 변을 세로로 맞춰 최대 길이 갱신
    for (int i = 0; i < sizes.size(); i++) { 
        w = max(w, max(sizes[i][0], sizes[i][1])); // w는 각 행의 최대값 중 가장 큰 값
        h = max(h, min(sizes[i][0], sizes[i][1])); // h는 각 행의 최소값 중 가장 큰 값
    }

    return w * h; // 모든 명함을 담을 지갑의 최소 넓이
}
