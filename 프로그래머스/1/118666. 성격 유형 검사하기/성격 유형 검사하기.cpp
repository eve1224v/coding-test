#include <string>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

/*
    똑같으면 사전순으로 빠른 것 
    1~3이면 첫번째 문자 + (1:3 / 2:2 / 3:1) -> 4-choices[i]
    4이면 변화x
    5~7이면 두번째 문자 + (5:1 / 6:2 / 7:3) -> 4+choices[i]
*/

string solution(vector<string> survey, vector<int> choices) {
    string answer = "";
    unordered_map<char, int> m;
    
    for(int i=0; i<choices.size(); i++){
        if(1<=choices[i] && choices[i]<=3){
            m[survey[i][0]]+=4-choices[i];
        }
        else if(choices[i]==4)
            continue;
        else if(5<=choices[i] && choices[i]<=7){
            m[survey[i][1]]+=choices[i]-4;
        }
    }
    
    if(m['R']>=m['T'])
        answer+='R';
    else
        answer+='T';
    if(m['C']>=m['F'])
        answer+='C';
    else
        answer+='F';
    if(m['J']>=m['M'])
        answer+='J';
    else
        answer+='M';
    if(m['A']>=m['N'])
        answer+='A';
    else
        answer+='N';

    return answer;
}