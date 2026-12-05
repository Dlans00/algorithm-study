#include <iostream>
#include <algorithm>
#include <string>
#include <vector>
#include <queue>

using namespace std;

vector<int> solution(vector<string> operations) {
    vector<int> answer;
	vector<int> arr(operations.size(), 0); // 원소값 1이면 살아있는 원소, -1이면 삭제된 원소. 0이면 아직 삽입되지 않은 원소.
	priority_queue<pair<int, int>> maxheap;  // maxheap과 minheap 둘다 원소값, index를 pair로 저장(원소값 우선 정렬되도록!)
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minheap;

    int idx = 0;
    for (int i = 0;i < operations.size();i++) {
        if (operations[i].substr(0, 2) == "I ") { // 원소 삽입
            maxheap.push({ stoi(operations[i].substr(2)), idx }); // 두 힙에 전부 삽입 후
            minheap.push({ stoi(operations[i].substr(2)), idx });
			arr[idx] = 1; // 배열 arr의 해당 인덱스 위치에 살아있는 원소 표시
            idx++;
        }
		else if (operations[i] == "D 1" && !maxheap.empty()) { // 최대값 삭제
			while (arr[maxheap.top().second] == -1 && !maxheap.empty()) { // 배열 arr의 값이 -1로 이미 삭제된 원소라면 pop
                maxheap.pop();
            }
			if (maxheap.empty()) continue; // 삭제된 원소 지운 후 heap이 비어있다면 continue
            arr[maxheap.top().second] = -1; // 배열 arr의 해당 인덱스 위치에 삭제된 원소 표시
            maxheap.pop();
        }
		else if (operations[i] == "D -1" && !minheap.empty()) { // 최소값 삭제
            while (arr[minheap.top().second] == -1 && !minheap.empty()) {
                minheap.pop();
            }
            if (minheap.empty()) continue;
            arr[minheap.top().second] = -1;
            minheap.pop();
        }
    }

	if (maxheap.empty()) answer.push_back(0); // maxheap이 비어있다면 최대값으로 0 push
	else { // maxheap이 비어있지 않다면
		while (arr[maxheap.top().second] == -1 && !maxheap.empty()) { // 배열 arr의 값이 -1로 이미 삭제된 원소라면 pop한 후
            maxheap.pop();
        }
		if (minheap.empty()) answer.push_back(0); // heap이 비어있다면 최대값 0 push
		else answer.push_back(maxheap.top().first); // 비어있지 않다면 최대값 push
    }

    if (minheap.empty()) answer.push_back(0);
    else {
        while (arr[minheap.top().second] == -1 && !minheap.empty()) {
            minheap.pop();
        }
        if (minheap.empty()) answer.push_back(0);
        else answer.push_back(minheap.top().first);
    }

    return answer;
}

int main() {
    int n;
    cin >> n;

    vector<string> operations(n);

    for (int i = 0; i < n; i++) {
        getline(cin >> ws, operations[i]);
    }

    vector<int> answer = solution(operations);

    cout << "[" << answer[0] << ", " << answer[1] << "]\n";

    return 0;
}
