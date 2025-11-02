#include<iostream>
#include<string>
#include<stack>
using namespace std;

bool isValid(string s) {
    stack<int> open;
    for(int i = 0; i < s.size(); i++){
        if(s[i] == '(' ||
          s[i] == '{' ||
          s[i] == '['){
            open.push(s[i]);
        }else if(open.empty()){
            return false;
        }else if((open.top() == '(' && s[i] != ')') ||
                (open.top() == '{' && s[i] != '}') ||
                (open.top() == '[' && s[i] != ']')){
            return false;
        }else{
            open.pop();
        }
    }
    return open.empty();
}