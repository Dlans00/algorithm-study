#include <algorithm>
#include <string>
#include <vector>

using namespace std;

int prime(int num) {
    if(num==1||num==0) return 0;
    if(num==2) return 1;
    
    int a;
    for(int j=1;j<num;j++) {
        if(num<=j*j) {
            a = j;
            break;
        }
    }
    for(int i=2;i<=a;i++) {
        if(num%i==0) return 0;
    }
    
    return 1;
}

int dfs() {
    
}

int solution(string numbers) {
    int answer = 0;
    vector<int> num_list;
    
    for(i=0;i<numbers.size();i++) {
        num_list.push_back(stoi(numbers[i]);
    }
    
    return answer;
}
