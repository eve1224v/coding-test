#include <string>
#include <cmath>
#include <cctype>
#include <vector>

using namespace std;

/*
    <점수>
    0~10 사이 정수 
    
    <보너스>
    S(1제곱), D(2제곱), T(3제곱) 중 1개 -> pow(밑, 지수)
    
    <옵션>
    *이거나 #이거나 없거나 
    * -> 해당 점수, 직전 점수 2배
    # -> 해당 점수만 마이너스
    ** -> 점수 4배 (중첩됨)
    *# -> 점수 -2배
    
    <풀이>
    숫자+(S/D/T) 조합 계산 후 벡터에 넣고
    *이나 # 나오면 벡터 값(마지막 값 or 마지막 값, 끝에서 두번째 값)에 x2 or x(-1) 적용
*/

int solution(string dartResult) {
    int answer = 0;
    int num = 0;
    vector<int> score;
    
    for(char c : dartResult){
        if(isdigit(c)){
            num = num * 10 + (c - '0'); //문자->숫자
        }
        else if(c=='S'){
            score.push_back(pow(num,1));
            num=0;
        }
        else if(c=='D'){
            score.push_back(pow(num,2));
            num=0;
        }
        else if(c=='T'){
            score.push_back(pow(num,3));
            num=0;
        }
        else if(c=='*'){
            score[score.size()-1] *= 2;

            if(score.size() >= 2){
                score[score.size()-2] *= 2;
            }
        }
        else if(c=='#'){
            score[score.size()-1]*=(-1);
        }
    }
    
    for(int i=0; i<score.size(); i++){
        answer+=score[i];
    }
    
    return answer;
}