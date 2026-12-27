/*

Problem : Double Trouble 
Given a string s, repeatedly remove any pair of adjacent equal characters until no two adjacent characters are the same, 
and return the resulting string.

Operation: Whenever an incoming character ch matches the character immediately preceding it in the remaining string 
(the top of the stack), both are removed (cancelling out equal neighbours).

Order: The order of all remaining characters is preserved.

Examples
Input: s = "abbaca"
Output: "ca"
(Remove "bb" → "aaca", then remove "aa" → "ca".)

*/

#include<iostream>
#include<string>
#include<stack>
using namespace std;

void DoubleTrouble( string s ){
    stack<char>st;
    for( char ch : s ){
        if(st.empty() or st.top() != ch ) st.push(ch);
        else st.pop();
    }
    // Now we will get our required string in the STACK !
    string ans;
    while(!st.empty()){
        ans += st.top();
        st.pop();
    }
    reverse(ans.begin() , ans.end());
    cout<<"The required ans is : "<<ans<<endl;
}

int main(void){
    string s = "aabbbssabdinsjjjgdnkjxin";
    DoubleTrouble(s);
}
