#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> solution(vector<int> answers) {
    vector<int> answer;
    int cnta=0;
    int cntb=0;
    int cntc=0;
    
    int a[] = {1,2,3,4,5};
    int b[] = {2,1,2,3,2,4,2,5};
    int c[] = {3,3,1,1,2,2,4,4,5,5};
    
    for(int i=0; i<answers.size(); i++){
        if(answers[i]==a[i%5])
            cnta++;
        if(answers[i]==b[i%8])
            cntb++;
        if(answers[i]==c[i%10])
            cntc++;
    }
    
    int maxcnt = max({cnta, cntb, cntc});
    
    if(cnta==maxcnt) answer.push_back(1);
    if(cntb==maxcnt) answer.push_back(2);
    if(cntc==maxcnt) answer.push_back(3);
    
    return answer;
}