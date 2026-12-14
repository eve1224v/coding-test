#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>

using namespace std;

/*
    X,Y 공통으로 나타나는 정수 k들을 이용해 만들 수 있는 가장 큰 수 
    짝꿍 존재 안하면 -> -1
    짝꿍이 0으로만 구성 -> 0 
    내림차순 정렬해서 answer에 집어넣기 
*/

string solution(string X, string Y) {
    string answer = "";
    vector<int> duplicates;
    unordered_map<char, int> m;
    
    for(char y : Y)
        m[y]++;
    for(char x : X){
        if(m[x]>0){
            duplicates.push_back(x);
            m[x]--;
        }
    }
    
    sort(duplicates.begin(), duplicates.end(), greater<char>());
    
    for(char c : duplicates)
        answer+=c;
    
    if(answer.empty())
        return "-1";
    if(answer[0]=='0')
        return "0";
    
    return answer;
}