#include <string>
#include <vector>

using namespace std;

int solution(string s) {
    int answer = 0;
    
    while(1){
        int same=0;
        int diff=0;
        
        for(int i=0; i<s.size(); i++){
            if(s[i]==s[0]) same++;
            else diff++;
            
            if(same==diff){
                s=s.substr(i+1);
                answer++;
                break;
            }
        }
        
        if(s=="") break;
        
        if(same!=diff){
            answer++;
            break;
        }
        
    }
    
    return answer;
}