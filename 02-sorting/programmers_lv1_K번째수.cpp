#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> solution(vector<int> array, vector<vector<int>> commands) {
    vector<int> answer;
    for(int i=0;i<commands.size();i++) {
        vector<int> v(array.begin() + commands[i][0]-1, array.begin() + commands[i][1]); // 명령의 시작 위치부터 끝 위치까지 복사
        sort(v.begin(), v.end()); // 복사한 구간을 오름차순으로 정렬
        answer.push_back(v[commands[i][2]-1]); // 정렬된 구간의 k번째 수 저장. 인덱스는 0부터 시작
    }
    return answer;
}
