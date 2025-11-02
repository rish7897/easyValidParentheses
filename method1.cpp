#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

bool isValid(string s) {
    int size = s.size();
    for(int i = 0; i < size - 1; i++){
        if((s[i] == '(' || s[i] == '{' || s[i] == '[') &&
          (s[i + 1] == ')' || s[i + 1] == ']' || s[i + 1] == '}')){
            if((s[i] == '(' && s[i + 1] == ')') ||
                (s[i] == '{' && s[i + 1] == '}') ||
                (s[i] == '[' && s[i + 1] == ']')){
                s.erase(i, 2);
                size = s.size();
                i = -1;
            }else if((s[i] == '(' && s[i + 1] != ')') ||
                (s[i] == '{' && s[i + 1] != '}') ||
                (s[i] == '[' && s[i + 1] != ']')){
                return false;
            }
        }
        
    }
    if(s.size() == 0){
        return true;
    }
    return false;
}