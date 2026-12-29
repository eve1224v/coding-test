#include <string>
#include <vector>
#include <sstream>
#include <map>

using namespace std;

/*
    오늘 날짜로부터 파기해야 할 정보 
    날짜는 . 기준으로 년/월/일 분리 + 공백 기준으로 날짜/약관 분리 
    모든 달은 28일 
    월+(유효기간-1)  if 12넘으면 년+1하고 월-12
    일-1 if 1일이면 28일로  
    privacies 인덱스+1번째가 result 결과로 
*/

int convertDate(string date){
    int year=stoi(date.substr(0,4));
    int month=stoi(date.substr(5,2));
    int day=stoi(date.substr(8,2));
    
    return year*12*28+(month-1)*28+day;
}

vector<int> solution(string today, vector<string> terms, vector<string> privacies) {
    vector<int> answer;
    map<string, int> m;
    
    int todayDays=convertDate(today);
    
    for(int i=0; i<terms.size(); i++){
        stringstream ss(terms[i]);
        string type;
        int month;
        
        ss>>type>>month;
        m[type]=month;
    }
    
    for(int i=0; i<privacies.size(); i++){
        stringstream ss(privacies[i]);
        string date;
        string type;
        ss>>date>>type;
        
        int expired=convertDate(date)+m[type]*28;
        if(todayDays>=expired)
            answer.push_back(i+1);
    }
    
    
    return answer;
}