#include <algorithm>
#include <vector>

using namespace std;

int solution(vector<vector<int>> sizes) {
    int w = 0, h = 0;

    for (int i = 0; i < sizes.size(); i++) { // w는 각 행의 최대값 중 가장 큰 값, h는 각 행의 최소값 중 가장 큰 값
        w = max(w, max(sizes[i][0], sizes[i][1]));
        h = max(h, min(sizes[i][0], sizes[i][1]));
    }

    return w * h;
}