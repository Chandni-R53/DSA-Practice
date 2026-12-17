// Problem: Validate Stack Sequences
// Link: https://leetcode.com/problems/validate-stack-sequences/description/
// Pattern: Stack (simulate push and pop)
// Time: O(n) | Space: O(n)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        stack<int>st;
        int n=pushed.size();
        int j=0;
        for(int i=0;i<n;i++){
            st.push(pushed[i]);
            while(!st.empty() && st.top()==popped[j]){
                st.pop();
                j++;
            }
        }
        return st.empty();
    }
};

int main(){
    vector<int> pushed = {1,2,3,4,5};
    vector<int> popped = {4,5,3,2,1};
    Solution s;
    cout << (s.validateStackSequences(pushed, popped) ? "true" : "false") << endl; // true
    return 0;
}