#include <string>
#include <vector>
#include <algorithm>

using namespace std;

/*
    [1,2,2,2,3,3,4,6]
    1번
    ->stages에서 1의 개수 세고
    ->개수만큼 stages.erase(stages.begin()); 
    ->fail에 1의개수/N 저장 
    ->N=N-(1의개수)
*/
bool cmp(const pair<int,double>& a, const pair<int,double>& b) {
	if (a.second == b.second) return a.first < b.first;
	return a.second > b.second;
}

vector<int> solution(int N, vector<int> stages) {
    vector<int> answer;
    vector<pair<int, double>> fail;
        
    int total=stages.size();
    
    for(int i=1; i<=N; i++){
        int cnt=count(stages.begin(), stages.end(), i);
        
        double rate=0.0;
        if(total>0)
            rate=(double)cnt/total;
        
        fail.push_back({i,rate});
        total=total-cnt;
    }
    
    sort(fail.begin(), fail.end(), cmp);
    for(int i=0; i<fail.size(); i++){
        answer.push_back(fail[i].first);
    }
    
    return answer;
}