#include <string>
#include <vector>
#include <cctype>

using namespace std;

// 숫자인지 검사 : isDigit()
// 대문자인지 소문자인지 검사 : isupper(), islower() 
// 숫자, 대문자이면 -> 그대로 두고 ' ' 다음으로 넘어감 (' ' 전까지는 모두 소문자)
// 소문자이면 -> 그 문자만 대문자로 바꾸고 ' '다음으로 넘어감 (' ' 전까지는 모두 소문자)

string solution(string s) {
    string answer = "";
    bool isFirst = true;
    
    for(char& ch : s){
        if(ch == ' ')
            isFirst=true;
        else{
            if(isFirst)
                ch=toupper(ch);
            else
                ch=tolower(ch);
            isFirst=false;
        }
    }
    
    return s;
}