#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int solution(vector<int> citations) {
    sort(citations.begin(), citations.end(), greater<int>()); // 인용 횟수를 내림차순으로 정렬

    for(int i = 0; i < citations.size(); i++) {
        if(citations[i] < i + 1) // i + 1번 이상 인용된 논문이 i + 1편 미만이면 H-Index는 i
            return i;
    }

    return citations.size(); // 모든 논문이 전체 논문 수 이상 인용되었다면 H-Index는 전체 논문 수
}
