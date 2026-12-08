#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> solution(vector<int> answers) {
    vector<int> answer;
    vector<int> user1 = {1, 2, 3, 4, 5}; // 반복되는 패턴의 배열 할당
    vector<int> user2 = {2, 1, 2, 3, 2, 4, 2, 5};
    vector<int> user3 = {3, 3, 1, 1, 2, 2, 4, 4, 5, 5};
    
    int a = 0, b = 0, c = 0, max_num;
    
    for(int i=0;i<answers.size();i++) { // 각 사용자마다 반복되는 패턴이 정답인지 확인 후 맞힌 개수 추가
        if(user1[i%5]==answers[i]) a++;
        if(user2[i%8]==answers[i]) b++;
        if(user3[i%10]==answers[i]) c++;
    }
    
    max_num = max(a, b); // 가장 많이 맞힌 개수 할당
    max_num = max(max_num, c);
    
    if(max_num==a) answer.push_back(1); // 가장 많이 맞힌 개수와 같은 사용자를 전부 정답 배열에 추가
    if(max_num==b) answer.push_back(2);
    if(max_num==c) answer.push_back(3);
    
    
    return answer;
}
