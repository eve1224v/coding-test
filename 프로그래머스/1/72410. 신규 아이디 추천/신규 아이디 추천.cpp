#include <string>
#include <vector>
#include <cctype>

using namespace std;

/*
    cctype -> tolower 
*/

string solution(string new_id) {
    string answer = "";
    char target='.';
    int count=2;
    
    //1단계
    for(char& c : new_id){
        c=tolower(static_cast<unsigned char>(c));
    }
    //2단계
    for(int i=0; i<new_id.size(); i++){
        char c=new_id[i];
        if(!islower(c) && !isdigit(c) && c!='-' && c!='_' && c!='.'){
            new_id.erase(i,1);
            i--;
        }
    }
    //3단계
    for(int i=1; i<new_id.size(); i++){
        if(new_id[i]=='.' && new_id[i-1]=='.'){
            new_id.erase(i,1);
            i--;
        }
    }
    //4단계
    if(!new_id.empty()&&new_id.front()=='.')
        new_id.erase(0,1);
    if(!new_id.empty()&&new_id.back()=='.')
        new_id.pop_back();
    //5단계
    if(new_id.empty())
        new_id="a";
    //6단계
    if(new_id.size()>=16)
        new_id.erase(15);
    if(new_id.back()=='.')
        new_id.pop_back();
    //7단계
    if(new_id.size()<=2){
        char x=new_id.back();
        while(new_id.size()<3)
            new_id+=x;
    }
    answer=new_id;
    
    return answer;
}