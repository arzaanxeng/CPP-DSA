#include<iostream>
#include<stack>
using namespace std;
class MyQueue {
public:
    stack<int>InStack , OutStack;
    // InStack for input and OutStack for output

    // O(1)
    void push(int x) {
        InStack.push(x);
    }
    
    // O(1) Amortized
    int pop() {
        int ans = peek();
        OutStack.pop();
        return ans;
    }
    
    // O(1) Amortized
    int peek() {
        if(OutStack.empty()){
            // Transfer all elements of InStack -> OutStack
            while(!InStack.empty()){
                OutStack.push(InStack.top());
                InStack.pop();
            }
        }
        // If it is already having elements 
        return OutStack.top();
    }
    
    bool empty() {
        return InStack.empty() and OutStack.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */