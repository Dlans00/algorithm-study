#include <string>
#include <vector>

using namespace std;

vector<int> solution(int brown, int yellow) {
    vector<int> answer; 
    int wid_plus_len, wid_mul_len;
    
    wid_plus_len = (brown+4)/2;
    wid_mul_len = brown+yellow;
    
    for(int i=3;i<=wid_plus_len/2;i++) {
        if((i*(wid_plus_len-i))==wid_mul_len) {
            answer.push_back(max(i, wid_plus_len-i));
            answer.push_back(min(i, wid_plus_len-i));
            
            break;
        }
    }
    
    return answer;
}
