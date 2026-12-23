#include <string>
#include <vector>

using namespace std;

void dfs(int x, vector<vector<int>>& nw_graph, vector<bool>& visited) {
    visited[x] = true;

    for(int i=0;i<nw_graph[x].size();i++) {
        if(!visited[nw_graph[x][i]]) dfs(nw_graph[x][i], nw_graph, visited); // 방문x
    }
    
}

int solution(int n, vector<vector<int>> computers) {
    int answer = 0;
    vector<vector<int>> nw_graph(computers.size());
    vector<bool> visited(computers.size(), false);
    
    for(int i=0;i<computers.size();i++) {
        for(int j=0;j<computers.size();j++) {
            if(j==i) nw_graph[i].push_back(j);
            if(j!=i&&computers[i][j]==1) nw_graph[i].push_back(j);
        }
    }
    
    for(int j=0;j<computers.size();j++) {
        if(visited[j]==false) {
            dfs(j, nw_graph, visited);
            answer++;
        }
    }
    
    return answer;
}