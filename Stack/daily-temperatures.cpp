// Problem: Daily Temperatures
// Link: https://leetcode.com/problems/daily-temperatures/description/
// Pattern: Monotonic Stack (next greater element, traverse from right, store indices)
// Time: O(n) | Space: O(n)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n=temperatures.size();
        vector<int>ans(n);
        stack<int>st;
        st.push(n-1);
        ans[n-1]=0;
        for(int i=n-2;i>=0;i--){
            while(!st.empty() && temperatures[st.top()]<=temperatures[i] ){
               st.pop();
            }
            if(st.empty()){
                ans[i]=0;
            }
            else{ ans[i]=st.top()-i; }  
            st.push(i);
        }
        return ans;
    }
};

int main(){
    vector<int> temps = {73,74,75,71,69,72,76,73};
    Solution s;
    vector<int> res = s.dailyTemperatures(temps);
    for(int x : res) cout << x << " "; // 1 1 4 2 1 1 0 0
    return 0;
}