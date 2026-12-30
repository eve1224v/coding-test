#include <string>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

/*
    최소 2가지 이상
    최소 2명 이상의 손님이 주문한 단품메뉴 조합
    
    1. 주문 문자열을 오름차순으로 정렬
    2. course에 해당하는 길이의 모든 조합 생성
    3. 맵에 조합별 등장횟수 저장
    4. 길이별로 가장 많이 주문된 조합 추출(최소2회 이상)
    5. 최종 결과를 사전순으로 정렬 
*/

//조합 생성 
void dfs(string order, string comb, int start, int size, map<string,int>& m){
    if(comb.size()==size){
        m[comb]++;
        return;
    }
    for(int i=start; i<order.size(); i++){
        dfs(order, comb+order[i], i+1, size, m);
    }
}

vector<string> solution(vector<string> orders, vector<int> course) {
    vector<string> answer;

    //1.주문 메뉴 정렬
    for(string& order:orders){
        sort(order.begin(), order.end());
    }
    
    //2.코스 길이별 탐색
    for(int c:course){
        map<string, int> m;
        int maxCount=0;
        
        //3.모든 조합 생성
        for(string order:orders)
            dfs(order,"", 0, c, m);
        
        //4.최대 등장 횟수 구하기
        for(auto it=m.begin(); it!=m.end(); ++it)
            maxCount=max(maxCount, it->second);
        
        //5.가장 많이 등장한 조합 저장
        for(auto it=m.begin(); it!=m.end(); ++it){
            if(it->second>=2 && it->second==maxCount)
                answer.push_back(it->first);
        }
    }
    sort(answer.begin(), answer.end());
    
    return answer;
}