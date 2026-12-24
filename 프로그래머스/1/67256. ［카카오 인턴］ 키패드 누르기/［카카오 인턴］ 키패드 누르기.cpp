#include <string>
#include <vector>
#include <cmath>

using namespace std;

/*
    1,4,7->왼손
    3,6,9->오른손
    2,5,8,0->가까운손(거리 같으면 무슨손잡이인지에 따라)
    
    왼/오른손 위치를 각각 int에 저장? 바뀔때마다 갱신
    *0#->4
    789->3
    456->2
    123->1
    
    [1, 3, 4, 5, 8, 2, 1, 4, 5, 9, 5]	"right"	"LRLLLRLLRRL"
*/

string solution(vector<int> numbers, string hand) {
    string answer = "";
    int leftRow=4; int leftCol=1;
    int rightRow=4; int rightCol=3;
    int middle;
    
    for(int i=0; i<numbers.size(); i++){
        if(numbers[i]==1 || numbers[i]==4 || numbers[i]==7){
            leftRow=(numbers[i]+2)/3;
            leftCol=1;
            answer+='L';
        }
        else if(numbers[i]==3 || numbers[i]==6 || numbers[i]==9){
            rightRow=numbers[i]/3;
            rightCol=3;
            answer+='R';
        }
        else{
            if(numbers[i]==0)
                middle=4;
            else
                middle=(numbers[i]+1)/3;
            
            int rightDist=abs(rightRow-middle)+abs(rightCol-2);
            int leftDist=abs(leftRow-middle)+abs(leftCol-2);
            
            if(rightDist<leftDist){
                answer+='R';
                rightRow=middle;
                rightCol=2;
            }
            else if(rightDist>leftDist){
                answer+='L';
                leftRow=middle;
                leftCol=2;
            }
            else{
                if(hand=="right"){
                    answer+='R';
                    rightRow=middle;
                    rightCol=2;
                }
                else if(hand=="left"){
                    answer+='L';
                    leftRow=middle;
                    leftCol=2;
                }
            }
        }
    }
    
    return answer;
}