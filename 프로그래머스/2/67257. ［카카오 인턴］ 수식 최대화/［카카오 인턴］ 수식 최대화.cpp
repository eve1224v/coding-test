#include <string>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

/*
    절대값 -> abs()
*/

long long calc(long long a, long long b, char op){
    if(op=='+') return a+b;
    if(op=='-') return a-b;
    else return a*b;
}

long long solution(string expression) {
    long long answer = 0;
    vector<long long> nums;
    vector<char> ops;
    
    long long cur = 0;
    for(char ch : expression){
        if(ch=='+'||ch=='-'||ch=='*'){
            nums.push_back(cur);
            cur=0;
            ops.push_back(ch);
        }
        else
            cur=cur*10+(ch-'0');
    }
    nums.push_back(cur);
    
    vector<char> priority={'*', '+', '-'};
    sort(priority.begin(), priority.end());
    
    do {
        vector<long long> tmp_nums = nums;
        vector<char> tmp_ops = ops;

        for (char target : priority) {
            for (int i = 0; i < (int)tmp_ops.size(); ) {
                if (tmp_ops[i] == target) {
                    tmp_nums[i] = calc(tmp_nums[i], tmp_nums[i + 1], target);
                    tmp_nums.erase(tmp_nums.begin() + i + 1);
                    tmp_ops.erase(tmp_ops.begin() + i);
                } else {
                    ++i;
                }
            }
        }

        answer = max(answer, llabs(tmp_nums[0]));
    } while (next_permutation(priority.begin(), priority.end()));
    
    return answer;
}