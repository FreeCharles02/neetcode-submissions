#include<stack>
#include<vector>
#include <iostream>


class MinStack {
public:
  vector<int> stackArray;

    MinStack() {
      this->stackArray = {};
    }
    
    void push(int val) {
        this->stackArray.push_back(val);
    }
    
    void pop() {
        this->stackArray.pop_back();
    }
    
    int top() {
        return this->stackArray[stackArray.size() - 1];
    }
    
    int getMin() {
        vector<int> newArray = this->stackArray;

        sort(newArray.begin(), newArray.end());

        return newArray[0];
    }
};
