#include <iostream>
#include <stack>

using namespace std;

class MinStack {

private:
        stack<int> mainStack;
        stack<int> minStack;

public:
    MinStack() {

    }
    
    void push(int val) {
        mainStack.push(val);
        if(!(minStack.empty())){
            int current_min  = min(val, minStack.top());
            minStack.push(current_min);
        }
        else{
            minStack.push(val);
        }
    }
    
    void pop() {
        mainStack.pop();
        minStack.pop();
    }
    
    int top() {
       return mainStack.top();
    }
    
    int getMin() {
       return minStack.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */