
#include <stack>

class Solution {
public:
    bool isValid(string s) {
        stack<char> validStack;   
        int i = 0;
        while (i < s.length()) {

             if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
            validStack.push(s[i]); 
            i++;
            } else if (!validStack.empty() && ((s[i] == ']' && validStack.top() == '[') || (s[i] == '}' && validStack.top() == '{') || (s[i] ==  ')' && validStack.top() == '(' ))) {  
                validStack.pop();
                i++;
                continue;
            } else {
                return false;
            }
        }
        return validStack.empty();     
    }
};
