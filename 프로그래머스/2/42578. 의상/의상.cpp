#include <string>
#include <vector>
#include <map>

using namespace std;

/*
    이름(value), 종류(key)
    1. 이름별로 하나씩
    2. 종류별로 개수 세고, 조합 개수 세기 
*/

int solution(vector<vector<string>> clothes) {
    int answer = 1;
    map<string, int> m;
    
    for(int i=0; i<clothes.size(); i++){
        m[clothes[i][1]]++;
    }
    
    for(auto it=m.begin(); it!=m.end(); ++it){
        answer*=(it->second+1);
    }
    
    return answer-1;
}