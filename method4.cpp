#include<iostream>
#include<string>
using namespace std;

bool isValid(string s) {
    int top = -1;
    for(int i = 0; i < s.size(); i++){
        if(s[i] == '(' || s[i] == '{' || s[i] == '['){
            s[++top] = s[i];
        }else if(top == -1){
            return false;
        }else if((s[top] == '(' && s[i] != ')') ||
                (s[top] == '{' && s[i] != '}') ||
                (s[top] == '[' && s[i] != ']')){
            return false;
        }else{
            top--;
        }
    }
    return top == -1;
}