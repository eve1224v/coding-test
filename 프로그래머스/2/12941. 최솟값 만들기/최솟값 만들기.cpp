#include <stdio.h>
#include <vector>
#include <algorithm>

using namespace std;

// A_len은 배열 A의 길이입니다.
// B_len은 배열 B의 길이입니다.
int solution(vector<int> A, vector<int> B) {
    int answer = 0;
    
    sort(A.begin(), A.end());
    sort(B.begin(), B.end(), greater<int>());
    
    for(size_t i=0; i<A.size(); ++i)
        answer+=A[i]*B[i];
    
    return answer;
}