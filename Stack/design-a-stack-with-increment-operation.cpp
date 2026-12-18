// Problem: Design a Stack With Increment Operation
// Link: https://leetcode.com/problems/design-a-stack-with-increment-operation/description/
// Pattern: Stack (design, copy to vector and rebuild for increment)
// Time: O(1) push/pop | O(n) increment | Space: O(n)

#include <bits/stdc++.h>
using namespace std;

class CustomStack {
public:
    stack<int>st;
    int maxsize=0;
    CustomStack(int maxSize) {
        maxsize=maxSize;
    }
    
    void push(int x) {
        if(st.size()<maxsize){
            st.push(x);
        }
    }
    
    int pop() {
        if(st.empty())return -1;
        int el=st.top();
        st.pop();
        return el;
    }
    
    void increment(int k, int val) {
        vector<int>v;
        while(st.size()>k){
            v.push_back(st.top());
            st.pop();
        }
        while(!st.empty()){
            v.push_back(st.top()+val);
            st.pop();
        }
        for(int i=v.size()-1;i>=0;i--){
            st.push(v[i]);
        }
        
    }
};

int main(){
    CustomStack* obj = new CustomStack(3);
    obj->push(1);
    obj->push(2);
    cout << obj->pop() << endl;   // 2
    obj->push(2);
    obj->push(3);
    obj->push(4);                 // ignored, stack is full
    obj->increment(5, 100);       // [101, 102, 103]
    obj->increment(2, 100);       // [201, 202, 103]
    cout << obj->pop() << endl;   // 103
    cout << obj->pop() << endl;   // 202
    cout << obj->pop() << endl;   // 201
    cout << obj->pop() << endl;   // -1
    return 0;
}