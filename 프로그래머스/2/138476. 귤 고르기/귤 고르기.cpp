#include <string>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

/*
    1,2,2,3,3,4,5,5 -> 2,2,3,3,5,5 -> 3
    1,2,2,3,3,4,5,5 -> 3,3,5,5 -> 4
    1,1,1,1,2,2,2,3 -> 1,1 -> 1
    
    map<귤 크기, 귤 개수> 
    귤 개수 벡터에 넣어 내림차순 정렬 
*/

int solution(int k, vector<int> tangerine) {
    int answer = 0;
    int count = 0;
    map<int, int> m;
    
    for(int size : tangerine){
        m[size]++;
    }
    
    vector<int> v;
    
    for(auto i : m){
        v.push_back(i.second);
    }
    
    sort(v.begin(), v.end(), greater<int>());
    
    for(int i=0; i<v.size(); i++){
        if(count>=k)
            break;
        answer++;
        count+=v[i];
    }
    
    return answer;
}