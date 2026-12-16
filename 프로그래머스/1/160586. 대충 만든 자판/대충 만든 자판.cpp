#include <string>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

/*
    targets의 한 요소 -> 한 글자(key), 나타난 인덱스 수(value)
    keymap 앞에서부터 돌면서 나타나면 멈추고 idx에 인덱스 저장 
    끝까지 안나타나면 -1 
    keymap[0], keymap[1].. 에서 나타난 인덱스 중 최솟값 저장 (idx 오름차순 정렬, 첫번째 요소)
*/

vector<int> solution(vector<string> keymap, vector<string> targets) {
    vector<int> answer;
    map<string, int> m;
    
    for(int i=0; i<targets.size(); i++){
        int sum=0;
        for(char t : targets[i]){
            vector<int> idx;
            for(int j=0; j<keymap.size(); j++){
                for(int k=0; k<keymap[j].size(); k++){
                    if(t==keymap[j][k]){
                        idx.push_back(k+1);
                        break;
                    }
                }
            }
            if(idx.empty()){
                sum=-1;
                break;
            }
            
            sort(idx.begin(), idx.end());
            sum+=idx[0];
        }
        answer.push_back(sum);
    }
    
    return answer;
}