/*

Given a string s containing just the characters '(', ')', '{', '}', '[' and ']', determine if the input string is valid.

An input string is valid if:

Open brackets must be closed by the same type of brackets.
Open brackets must be closed in the correct order.
Every close bracket has a corresponding open bracket of the same type.

*/

#include<iostream>
#include<stack>
#include<string>

using namespace std;

bool IsOpening(char ch){
    return ch == '(' or ch == '{' or ch == '[';
}

bool IsMatch(char close, char open){
    return (close == '}' and open == '{') || (close == ']' and open == '[') || (close == ')' and open == '(');
}

bool IsValid(string s){
    stack<char> st;

    for(char ch : s){
        if(IsOpening(ch)){
            st.push(ch);
        }
        else{
            if(st.empty()) return false;

            if(IsMatch(ch, st.top()))
                st.pop();
            else
                return false;
        }
    }

    return st.empty();
}

int main(){
    string s = "([()])";

    if(IsValid(s))
        cout << "The string is Valid";
    else
        cout << "The string is Invalid";

    return 0;
}
