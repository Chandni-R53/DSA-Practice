// Problem: Valid Parentheses
// Link: https://leetcode.com/problems/valid-parentheses/description/
// Pattern: Stack (match closing bracket with latest opening)
// Time: O(n) | Space: O(n)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for(int i=0;i<s.size();i++){
            if(s[i]=='(' || s[i]=='[' || s[i]=='{'){
                st.push(s[i]);
            }
            else{
               if(st.empty())return false;
               if((s[i]==')' && st.top()=='(') || (s[i]==']' && st.top()=='[') || (s[i]=='}' && st.top()=='{')){
                 st.pop();
               }
               else{
                  return false;
               }
            }
        }
        if(st.empty())return true;
        else return false;
    }
};

int main(){
    Solution s;
    cout << (s.isValid("()[]{}") ? "true" : "false") << endl; // true
    cout << (s.isValid("(]") ? "true" : "false") << endl;     // false
    return 0;
}