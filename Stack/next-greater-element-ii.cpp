// Problem: Next Greater Element II
// Link: https://leetcode.com/problems/next-greater-element-ii/description/
// Pattern: Monotonic Stack (circular array, right to left, pre-fill stack)
// Time: O(n) | Space: O(n)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n);
        stack<int>st;
        for(int i=n-2;i>=0;i--){
           st.push(nums[i]);
        }
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && st.top()<=nums[i]){
                st.pop();
            }
            if(st.empty())ans[i]=-1;
            else ans[i]=st.top();
            st.push(nums[i]);
        }
        return ans;
    }
};

int main(){
    vector<int> nums = {1,2,1};
    Solution s;
    vector<int> res = s.nextGreaterElements(nums);
    for(int x : res) cout << x << " "; // 2 -1 2
    return 0;
}