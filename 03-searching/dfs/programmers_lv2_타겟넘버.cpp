#include <string>
#include <vector>

using namespace std;

int sum, res = 0;

void dfs(int x, int target, int sum, const vector<int>& numbers, const vector<vector<char>>& graph, const vector<vector<bool>>& visited) {
    if(x==numbers.size()) {
        if(sum==target) res++;
        return;
    }
    if(x==0) sum = 0;
        
    for(int i=0;i<2;i++) {
        if(graph[x][i]=='+') dfs(x+1, target, sum+numbers[x], numbers, graph, visited);
        else dfs(x+1, target, sum-numbers[x], numbers, graph, visited);
    }
}

int solution(vector<int> numbers, int target) {
    int answer = 0;
    vector<vector<bool>> visited(numbers.size());
    vector<vector<char>> graph(numbers.size());
    
    for(int i=0;i<numbers.size();i++) {
        graph[i].push_back('+');
        graph[i].push_back('-');
        visited[i].push_back(false);
        visited[i].push_back(false);
    }
    
    dfs(0, target, sum, numbers, graph, visited);
    answer = res;
    
    return answer;
}