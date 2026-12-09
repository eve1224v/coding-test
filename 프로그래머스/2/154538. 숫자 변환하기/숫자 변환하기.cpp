#include <string>
#include <queue>

using namespace std;

/*
    1. x+n=y
    2. y/x=2의배수
    3. y/x=3의배수 
    4. 불가능(-1)
*/

int solution(int x, int y, int n) {
    int answer = 0;
    
    vector<int> visited(y+1, -1);
    queue<int> q;
    
    q.push(x);
    visited[x]=0; //아직 아무 연산 안했으니까 
    
    while(!q.empty()){
        int cur = q.front();
        q.pop();
        
        if(cur==y)
            return visited[cur];
        
        int next[]={cur+n, cur*2, cur*3};
        
        for(int num:next){
            if(num<=y && visited[num]==-1){
                visited[num]=visited[cur]+1; //현재 연산횟수+1
                q.push(num);
            }
        }
        
    }
    
    return -1;
}