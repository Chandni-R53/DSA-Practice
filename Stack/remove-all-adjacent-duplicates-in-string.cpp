// Problem: Remove All Adjacent Duplicates In String
// Link: https://leetcode.com/problems/remove-all-adjacent-duplicates-in-string/description/
// Pattern: Stack (cancel adjacent equal characters)
// Time: O(n) | Space: O(n)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeDuplicates(string s) {
        stack<char>st;
        string res;
        string ans;
        for(int i=0;i<s.size();i++){
            if(!st.empty() && st.top()==s[i]){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        while(!st.empty()){
           char c=st.top();
           res.push_back(c);
           st.pop();
        }
        for(int i=res.size()-1;i>=0;i--){
           ans.push_back(res[i]);
        }
        return ans;
    }
};

int main(){
    Solution s;
    cout << s.removeDuplicates("abbaca") << endl; // ca
    return 0;
}