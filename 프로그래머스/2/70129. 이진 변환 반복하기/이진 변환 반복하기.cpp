#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> solution(string s) {
    vector<int> answer;
    int turn=0;
    int diff=0;
    
    while(s!="1"){
        int beforelen=s.size();
        s.erase(remove(s.begin(), s.end(), '0'), s.end());
        int afterlen=s.size();
        diff+=beforelen-afterlen;
        
        int len=afterlen;
        string binary="";
        
        while(len>0){
            binary+=(len%2)+'0';
            len/=2;
        }
        reverse(binary.begin(), binary.end());
        s=binary;
        turn++;
    }
    
    answer.push_back(turn);
    answer.push_back(diff);
    return answer;
}