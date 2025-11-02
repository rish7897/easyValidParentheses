#include<iostream>
#include<unordered_map>
#include<string>
#include<stack>
using namespace std;

bool isValid(string s) {
    stack<char> stack1;
    stack<char> stack2;
    for(int i = 0; i < s.size(); i++){
        stack1.push(s[i]);
    }
    while(!stack1.empty()){
        if(stack1.top() == ')' ||
          stack1.top() == '}' ||
          stack1.top() == ']'){
            stack2.push(stack1.top());
            stack1.pop();
        }else if(stack2.empty()){
            return false;
        } else if((stack1.top() == '(' && stack2.top() != ')') ||
                 (stack1.top() == '{' && stack2.top() != '}') ||
                 (stack1.top() == '[' && stack2.top() != ']')){
            return false;
        }else{
            stack1.pop();
            stack2.pop();
        }
    }
    if(!stack2.empty()){
        return false;
    }
    return true;
}