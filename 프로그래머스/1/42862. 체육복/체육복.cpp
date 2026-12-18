#include <string>
#include <vector>

using namespace std;

/*
    0:체육복을 도난당한 학생
    1:체육복이 한 벌 있는 학생
    2:여벌 체육복이 있는 학생 
*/

int solution(int n, vector<int> lost, vector<int> reserve) {
    int answer = n;
    vector<int> clothes(n+2,1);
    
    for(int l : lost)
        clothes[l]--;
    
    for(int r : reserve)
        clothes[r]++;
    
    for(int i=1; i<=n; i++){
        if(clothes[i]==0){
            if(clothes[i-1]==2){
                clothes[i-1]--;
                clothes[i]++;
            }
            else if(clothes[i+1]==2){
                clothes[i+1]--;
                clothes[i]++;
            }
            else
                answer--;
        }
    }
    
    return answer;
}