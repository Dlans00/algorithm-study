#include <string>
#include <vector>
#include <stack>

using namespace std;

int solution(int bridge_length, int weight, vector<int> truck_weights) {
    int answer = 0;
    stack<int> ing;
    stack<int> comp;
    vector<int> cur_trucks_time;
    
    int time = 0, idx = 0, cur_cnt = 0, cur_w = 0;
    
    // 모든 트럭의 경과 시간을 0으로 초기화
    for(int k=0;k<truck_weights.size();k++) cur_trucks_time.push_back(0);

    // 모든 트럭이 통과 완료로 처리될 때까지 반복
    while(comp.size()!=truck_weights.size()) {
        time++;

        // 진입한 적이 있는 트럭의 경과 시간을 1씩 증가
        for(int i=0;i<cur_trucks_time.size();i++) {
            if(cur_trucks_time[i]!=0) cur_trucks_time[i]++;
        }

        // 다음 트럭이 진입해도 트럭 수와 최대 하중을 넘지 않는지 확인
        if((cur_cnt+1)<=bridge_length&&(cur_w+truck_weights[idx])<=weight) {
            ing.push(truck_weights[idx]);
            cur_trucks_time[idx] = 1;  // 진입 시 경과 시간을 1로 설정
            cur_w+=truck_weights[idx];
            idx++;
            cur_cnt++;
        }

        // 경과 시간이 다리 길이와 같은 트럭을 통과 완료로 처리
        for(int j=0;j<cur_trucks_time.size();j++) {
            if(cur_trucks_time[j]==bridge_length) {
                comp.push(ing.top());  // 스택에서 가장 나중에 진입한 트럭을 꺼냄
                ing.pop();
                cur_cnt--;
                cur_w-=truck_weights[j];
            }
        }
    }

    answer = time+1;  // 계산된 시간에 1을 더해 반환
    return answer;
}
