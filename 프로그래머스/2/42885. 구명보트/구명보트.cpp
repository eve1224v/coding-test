#include <string>
#include <vector>
#include <algorithm> 

using namespace std;

/*
    [50, 50, 80, 70]
    start=0 / end=3
    1. [0]+[3] = 50+70>100 -> start=0 / end=2 / answer=1
    2. [0]+[2] = 50+80>100 -> start=0 / end=1 / answer=2
    3. [0]+[1] = 50+50>100 -> start=1 / end=0 / answer=3
*/

int solution(vector<int> people, int limit) {
    int answer = 0;
    int start=0;
    int end=people.size()-1;
    
    sort(people.begin(), people.end());
    
    while(start<=end){
        if(people[start]+people[end]<=limit)
            start++;
        end--;
        answer++;
    }
    
    return answer;
}