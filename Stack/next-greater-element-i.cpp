// Problem: Next Greater Element I
// Link: https://leetcode.com/problems/next-greater-element-i/description/
// Pattern: Monotonic Stack + HashMap (next greater for each value in nums2)
// Time: O(n + m) | Space: O(n)   [n = nums2.size(), m = nums1.size()]

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
   
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int>ans;
        stack<int>st;
        unordered_map<int,int>m;
        for(int i=0;i<nums2.size();i++){
            while(!st.empty() && nums2[i]>st.top()){
                m[st.top()]=nums2[i];
                st.pop();
            }
            st.push(nums2[i]);
        }
        for(int i=0;i<nums1.size();i++){
            if(m.find(nums1[i])!=m.end()){
              ans.push_back(m[nums1[i]]);
            }
            else{
                ans.push_back(-1);
            }
        }
        return ans;
    }
};

int main(){
    vector<int> nums1 = {4,1,2};
    vector<int> nums2 = {1,3,4,2};
    Solution s;
    vector<int> res = s.nextGreaterElement(nums1, nums2);
    for(int x : res) cout << x << " "; // -1 3 -1
    return 0;
}