// Print the Valid Pairs Indices 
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

void ValidPairs(string s){
    stack<int> st;

    for(int i = 0 ; i < s.size() ; i++){
        if(IsOpening(s[i])){
            st.push(i);
        }
        else{
            if(!st.empty() and IsMatch(s[i] , s[st.top()])){
                cout<<st.top()<<" "<<i<<endl;
                st.pop();
            }
        }
    }
}

int main(){
    string s = "(e[(a)b])";
    ValidPairs(s);
}
