#include <string>
#include <vector>

using namespace std;

int sum, res = 0; // 초기 합계, 타겟 넘버를 만드는 경우의 수

void dfs(int x, int target, int sum, const vector<int>& numbers, const vector<vector<char>>& graph) {
    if(x==numbers.size()) { // 모든 숫자를 사용한 경우
        if(sum==target) res++;
        return;
    }
    if(x==0) sum = 0;
        
    for(int i=0;i<2;i++) { // 현재 숫자를 더하는 경우와 빼는 경우를 각각 탐색
        if(graph[x][i]=='+') dfs(x+1, target, sum+numbers[x], numbers, graph);
        else dfs(x+1, target, sum-numbers[x], numbers, graph);
    }
}

int solution(vector<int> numbers, int target) {
    int answer = 0;
    vector<vector<char>> graph(numbers.size());
    
    for(int i=0;i<numbers.size();i++) { // 각 숫자에서 선택할 수 있는 부호 저장
        graph[i].push_back('+');
        graph[i].push_back('-');
    }
    
    dfs(0, target, sum, numbers, graph); // 첫 번째 숫자부터 탐색
    answer = res;
    
    return answer;
}
