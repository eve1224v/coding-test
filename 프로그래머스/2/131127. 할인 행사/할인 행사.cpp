#include <string>
#include <vector>
#include <map>

using namespace std;

/*
    want(key), number(value) -> map에 저장 
    map에 있는게 모두 들어있는게 (시작+10) 안에 다 들어있으면 ok 
*/

int solution(vector<string> want, vector<int> number, vector<string> discount) {
    int answer = 0;
    map<string, int> m;
    
    for(int i=0; i<want.size(); i++){
        m[want[i]]=number[i];
    }
    
    for(int i=0; i+10<=discount.size(); i++){
        map<string, int> temp;
        for(int j=i; j<i+10; j++){
            temp[discount[j]]++;
        }
        
        if(m==temp)
            answer++;
    }
    
    return answer;
}