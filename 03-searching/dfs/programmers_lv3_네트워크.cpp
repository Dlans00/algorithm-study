#include <string>
#include <vector>

using namespace std;

void dfs(int x, vector<vector<int>>& nw_graph, vector<bool>& visited) {
    visited[x] = true;

    for(int i=0;i<nw_graph[x].size();i++) {
        if(!visited[nw_graph[x][i]]) dfs(nw_graph[x][i], nw_graph, visited); // 방문하지 않은 노드라면 dfs로 해당 코드와 연결된 모든 노드까지 재귀 탐색
    }
    
}

int solution(int n, vector<vector<int>> computers) {
    int answer = 0;
    vector<vector<int>> nw_graph(computers.size()); // 각 컴퓨터의 연결 상태를 저장한 그래프
    vector<bool> visited(computers.size(), false); // 각 컴퓨터의 방문 여부를 저장
    
    for(int i=0;i<computers.size();i++) { // 각 컴퓨터의 연결 상태와 초기 방문 여부를 각각 그래프와 배열에 저장
        for(int j=0;j<computers.size();j++) {
            if(j==i) nw_graph[i].push_back(j);
            if(j!=i&&computers[i][j]==1) nw_graph[i].push_back(j);
        }
    }
    
    for(int j=0;j<computers.size();j++) { // 모든 노드를 탐색하며
        if(visited[j]==false) { // 방문하지 않은 노드라면  
            dfs(j, nw_graph, visited); // dfs로 해당 코드와 연결된 모든 노드까지 탐색 후 연결된 모든 노드를 방문 처리(dfs함수 내)
            answer++; // 하나의 네트워크 그룹 전부 처리 후 네트워크 개수 증가
        }
    }
    
    return answer;
}