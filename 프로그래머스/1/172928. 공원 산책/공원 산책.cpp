#include <string>
#include <vector>
#include <sstream> 
#include <map>

using namespace std;

/*
    S시작, O이동가능, X장애물 
    N북([1]+1), S남([1]-1), 
    W서([0]-1), E동([0]+1)
    
    S찾아서 시작위치 설정 -> start(i, j)
    routes 방향(key), 얼마나(value) 맵에 저장 
    장애물있으면 그 명령 빼고 실행 
*/

vector<int> solution(vector<string> park, vector<string> routes) {
    vector<int> answer;
    vector<int> start;
    map<string, int> m;
    string word;
    vector<string> words;
    
    for(int i=0; i<park.size(); i++){
        for(int j=0; j<park[i].size(); j++){
            if(park[i][j]=='S'){
                start.push_back(i);
                start.push_back(j);
            }
        }
    }
    
    for(int i=0; i<routes.size(); i++){
        stringstream ss(routes[i]);
        char direction;
        int distance;
        
        ss>>direction>>distance;
        
        int row=start[0];
        int col=start[1];
        bool valid=true;
        
        for(int j=0; j<distance; j++){
            if(direction=='N')
                row--;
            else if(direction=='S')
                row++;
            else if(direction=='W')
                col--;
            else if(direction=='E')
                col++;
            
            if(row<0 || row>=park.size() ||
              col<0 || col>=park[0].size()){
                valid=false;
                break;
            }
            
            if(park[row][col]=='X'){
                valid=false;
                break;
            }
        }
        
        if(valid){
            start[0]=row;
            start[1]=col;
        }
    }
    answer=start;
    
    return answer;
}