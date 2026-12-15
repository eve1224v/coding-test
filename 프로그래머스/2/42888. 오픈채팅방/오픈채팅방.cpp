#include <string>
#include <vector>
#include <map>
#include <sstream>

using namespace std;

/*
    Enter/Leave/Change
    
    Enter uid1234 Muzi 
    Enter uid4567 Prodo
    Leave uid1234
    Enter uid1234 Prodo
    Change uid4567 Ryan
*/

vector<string> solution(vector<string> record) {
    vector<string> answer;
    map<string, string> m;
    
    for(int i=0; i<record.size(); i++){
        stringstream ss(record[i]);
        
        string word;
        vector<string> words;

        while (getline(ss, word, ' ')) {
            words.push_back(word);
        }
        
        if(words[0]=="Enter" || words[0]=="Change"){
            m[words[1]]=words[2];
        }
    }
    
    for(int i=0; i<record.size(); i++){
        stringstream ss(record[i]);
        
        string word;
        vector<string> words;

        while (getline(ss, word, ' ')) {
            words.push_back(word);
        }
        
        if(words[0]=="Enter")
            answer.push_back(m[words[1]]+"님이 들어왔습니다.");
        else if(words[0]=="Leave")
            answer.push_back(m[words[1]]+"님이 나갔습니다.");
    }
    
    return answer;
}