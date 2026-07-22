#include <string>
#include<stack>
#include <iostream>
using namespace std;


class Solution {
public:
    bool isValid(string s) {
        // 新建一个栈来存储左括号
        stack<char> left;
        // 属于是左括号的字符有三种：'(', '[', '{' 先来一个循环 如果是左括号就入栈，如果是右括号就判断栈顶元素是否匹配，如果匹配就出栈，否则返回false
        for(int i=0;i<s.size();i++){
            if(s[i]=='(' || s[i]=='[' || s[i]=='{'){
                left.push(s[i]);
            }else{
                if(left.empty()){
                    return false;
                }
                char top=left.top();
                if((s[i]==')' && top=='(') || (s[i]==']' && top=='[') || (s[i]=='}' && top=='{')){
                    left.pop();
                }else{
                    return false;
                }
            }
        }
        return left.empty();
    }
};