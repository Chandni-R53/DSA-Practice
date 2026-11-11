// Problem: Delete Nodes From Linked List Present in Array
// Link: https://leetcode.com/problems/delete-nodes-from-linked-list-present-in-array/description/
// Pattern: Linked List + HashSet (O(1) lookup, delete matching nodes)
// Time: O(n + m) | Space: O(m)   [n = list length, m = nums.size()]

#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        ListNode* curr=head;
        ListNode* prev=NULL;
        unordered_set<int>s;
        for(int i:nums)s.insert(i);
        while(curr!=NULL){
            int n=curr->val;
            if(s.find(n)!=s.end()){
                if(prev==NULL){
                    head=curr->next;
                    curr=head;
                }
                else{ 
                    prev->next=curr->next;
                    curr=curr->next;
                    }
            }
            else{
               prev=curr;
               curr=curr->next;
            }
        }
        return head;
    }
};

int main(){
    // nums = [1,2,3], list: 1 -> 2 -> 3 -> 4 -> 5
    vector<int> nums = {1,2,3};
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    Solution s;
    ListNode* res = s.modifiedList(nums, head);
    while(res != NULL){
        cout << res->val << " "; // 4 5
        res = res->next;
    }
    return 0;
}