#include <string>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

/*
    n번째 요소(key), 그 전체 문자열(value)
    n번째 인덱스 추출해서 오름차순 정렬 (key 정렬)
    해당 문자열 출력 
*/

vector<string> solution(vector<string> strings, int n) {
    vector<string> answer;
    map<char, vector<string>> m;
    
    for(int i=0; i<strings.size(); i++){
        m[strings[i][n]].push_back(strings[i]);
    }
    
    for(auto it=m.begin(); it!=m.end(); ++it){
        sort(it->second.begin(), it->second.end());
        for(string s : it->second)
            answer.push_back(s);
    }
    
    return answer;
}