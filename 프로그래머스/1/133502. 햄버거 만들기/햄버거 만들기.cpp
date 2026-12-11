#include <string>
#include <vector>

/*
    빵(1)-야채(2)-고기(3)-빵(1) 
    야채, 빵, 빵, 야채, 고기, 빵, 야채, 고기, 빵 (2, 1, 1, 2, 3, 1, 2, 3, 1)
    3~6번째 - 빵, 야채, 고기, 빵 (1, 2, 3, 1)
    7~9번째 - 야채, 고기, 빵 (2, 3, 4)
*/
using namespace std;

int solution(vector<int> ingredient) {
    int answer = 0;
    vector<int> burger;
    
    for(int i : ingredient){
        burger.push_back(i);
        
        int cnt=burger.size();
        if(cnt>=4 &&
           burger[cnt-4]==1 &&
           burger[cnt-3]==2&&
           burger[cnt-2]==3&&
           burger[cnt-1]==1){
            answer++;
            burger.erase(burger.end()-4, burger.end());
        }
    }
    
    return answer;
}