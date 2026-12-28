#include <string>
#include <vector>

using namespace std;

/*
    bandage : 시전 시간, 1초당 회복량, 추가 회복량 (1차원)
    health : 최대 체력 
    attacks : 공격 시간, 피해량 (2차원)
    체력<=0 -> 죽음 -> -1 반환 
    [5, 1, 5]	30	[[2, 10], [9, 15], [10, 5], [11, 5]]	5
*/

int solution(vector<int> bandage, int health, vector<vector<int>> attacks) {
    int answer = 0;
    int energy=health;
    int sequence=0;
    int idx=0;
    
    for(int time=1; time<=attacks.back()[0]; time++){
        if(attacks[idx][0]==time){
            sequence=0;
            energy-=attacks[idx][1];
            idx++;
            
            if(energy<=0)
                return -1;
        }
        else{
            energy+=bandage[1];
            sequence++;
            
            if(sequence==bandage[0]){
                energy+=bandage[2];
                sequence=0;
            }
            energy=min(energy, health);
        }
    }
    answer=energy;
    
    return answer;
}