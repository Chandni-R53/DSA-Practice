// Problem: Min Stack
// Link: https://leetcode.com/problems/min-stack/description/
// Pattern: Stack (auxiliary min stack, push only when value <= current min)
// Time: O(1) per operation | Space: O(n)

#include <bits/stdc++.h>
using namespace std;

class MinStack {
public:
    stack<int>st;
    stack<int>mini;
    MinStack() {
        
    }
    
    void push(int value) {
        st.push(value);
        if(!mini.empty()){
           if(value<=mini.top())mini.push(value);
        }
        else{
            mini.push(value);
        }
    }
    
    void pop() {
        if(st.top()==mini.top()){
          st.pop();
          mini.pop();
        }
        else{
            st.pop();
        }
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return mini.top();
    }
};

int main(){
    MinStack* obj = new MinStack();
    obj->push(-2);
    obj->push(0);
    obj->push(-3);
    cout << obj->getMin() << endl; // -3
    obj->pop();
    cout << obj->top() << endl;    // 0
    cout << obj->getMin() << endl; // -2
    return 0;
}