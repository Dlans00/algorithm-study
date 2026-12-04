#include <string>
#include <vector>
#include <queue>
#include <functional>
#include <utility>

using namespace std;

vector<int> solution(vector<string> operations) {
    // 최댓값을 꺼내는 큐
    priority_queue<pair<int, int>> maxHeap;

    // 최솟값을 꺼내는 큐
    priority_queue<pair<int, int>,
                   vector<pair<int, int>>,
                   greater<pair<int, int>>> minHeap;

    // 해당 삽입 번호의 원소가 삭제되었는지 기록
    vector<bool> deleted(operations.size(), false);

    for (int i = 0; i < operations.size(); i++) {
        string op = operations[i];
        int num = stoi(op.substr(2));

        if (op[0] == 'I') {
            maxHeap.push({num, i});
            minHeap.push({num, i});
        }
        else if (num == 1) {
            // 다른 큐에서 이미 삭제된 원소를 정리
            while (!maxHeap.empty() && deleted[maxHeap.top().second]) {
                maxHeap.pop();
            }

            if (!maxHeap.empty()) {
                deleted[maxHeap.top().second] = true;
                maxHeap.pop();
            }
        }
        else {
            // 다른 큐에서 이미 삭제된 원소를 정리
            while (!minHeap.empty() && deleted[minHeap.top().second]) {
                minHeap.pop();
            }

            if (!minHeap.empty()) {
                deleted[minHeap.top().second] = true;
                minHeap.pop();
            }
        }
    }

    // 최종 결과를 구하기 전에 삭제된 원소 정리
    while (!maxHeap.empty() && deleted[maxHeap.top().second]) {
        maxHeap.pop();
    }

    while (!minHeap.empty() && deleted[minHeap.top().second]) {
        minHeap.pop();
    }

    if (maxHeap.empty()) {
        return {0, 0};
    }

    return {maxHeap.top().first, minHeap.top().first};
}
