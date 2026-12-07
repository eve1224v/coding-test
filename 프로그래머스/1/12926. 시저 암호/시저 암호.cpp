#include <string>
#include <vector>

using namespace std;

/*
    z=a+25
    a=z-25
    z(122)+4=d(100) -> z-25+n-1
*/

string solution(string s, int n) {
    string answer = "";
    for(int i=0; i<s.size(); i++){
        if(s[i]==' ')
            continue;
        else if('A'<=s[i]&&s[i]<='Z'){
            if(s[i]+n>'Z')
                s[i]=s[i]+n-26;
            else
                s[i]+=n;
        }
        else if('a'<=s[i]&&s[i]<='z'){
            if(s[i]+n>'z')
                s[i]=s[i]+n-26;
            else
                s[i]+=n;
        }
            
    }
    for(int i=0; i<s.size(); i++)
        answer+=s[i];
    return answer;
}