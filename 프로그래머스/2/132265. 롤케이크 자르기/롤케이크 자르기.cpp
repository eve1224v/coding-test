#include <string>
#include <vector>
#include <unordered_set>
#include <unordered_map>

using namespace std;

/*
    매번 새로 자르지 X
    오른쪽에 있는 토핑을 왼쪽으로 하나씩 이동 
*/

int solution(vector<int> topping) {
    int answer = 0;
    unordered_set<int> first; // 왼쪽 토핑 종류 
    unordered_map<int, int> second; // 오른쪽 토핑 종류와 개수 
    
    //모든 토핑을 오른쪽에 저장 
    for(int t : topping)
        second[t]++;
    
    //오른쪽 토핑을 왼쪽으로 이동 
    for(int i=0; i<topping.size()-1; i++){
        first.insert(topping[i]);
        second[topping[i]]--;
        
        if(second[topping[i]]==0)
            second.erase(topping[i]);
        if(first.size()==second.size())
            answer++;
    }
    
    return answer;
}