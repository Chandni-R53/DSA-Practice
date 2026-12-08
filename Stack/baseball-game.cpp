// Problem: Baseball Game
// Link: https://leetcode.com/problems/baseball-game/description/
// Pattern: Stack (simulation of score operations)
// Time: O(n) | Space: O(n)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int calPoints(vector<string>& operations) {
        int sum=0;
        stack<string>st;
        for(int i=0;i<operations.size();i++){
            if(operations[i]=="+" && !st.empty()){
              string p1=st.top();
              st.pop();
              string p2=st.top();
              st.push(p1);
              int add=stoi(p1)+stoi(p2);
              string res=to_string(add);
              st.push(res);
            }
            else if(operations[i]=="D" && !st.empty()){
              int val=stoi(st.top());
              string res=to_string(val*2);
              st.push(res);
            }
            else if(operations[i]=="C" && !st.empty()){
              st.pop();
            }
            else{
                st.push(operations[i]);
            }
        }
        while(!st.empty()){
            sum+=stoi(st.top());
            st.pop();
        }
        return sum;
    }
};

int main(){
    vector<string> ops = {"5","2","C","D","+"};
    Solution s;
    cout << s.calPoints(ops) << endl; // 30
    return 0;
}