#include <string>
#include <vector>
#include <queue>
#include <cmath>

using namespace std;

vector<int> solution(vector<int> progresses, vector<int> speeds) {
    vector<int> answer;
    queue<int> q;
    
    for(int i=0; i<progresses.size(); i++){
        int period = ceil((double)(100-progresses[i])/speeds[i]);
        
        if(!q.empty() && period>q.front()){
            answer.push_back(q.size());
            while(!q.empty())
                q.pop();
        }
        q.push(period);
    }
    answer.push_back(q.size());
    return answer;
}