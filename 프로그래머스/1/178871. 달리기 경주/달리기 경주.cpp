#include <string>
#include <vector>
#include <unordered_map>

using namespace std;

/*
    mumu - seo - poe - kai - mine 12345
    mumu - seo - kai - poe - mine 12435 (kai) -> kai-1 / poe+1
    mumu - kai - seo - poe - mine 13425 (kai) -> kai-1 / seo+1
    mumu - kai - seo - mine - poe 13524 (mine) -> mine-1 / poe+1
    mumu - kai - mine - seo - poe 14523 (mine) -> mine-1 / seo+1
*/

vector<string> solution(vector<string> players, vector<string> callings) {
    vector<string> answer;
    unordered_map<string, int> m;
    m.reserve(players.size());
    
    for(int i=0; i<players.size(); i++){
        m[players[i]]=i;
    }
    
    for(const string&name : callings){
        int cur=m[name];
        if(cur<=0) continue;
        
        string front = players[cur-1];
        
        swap(players[cur-1], players[cur]);
        
        m[name]=cur-1;
        m[front]=cur;
    }
    
    return players;
}