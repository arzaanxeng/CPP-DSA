/*

Problem : k Trouble 
Given a string s, repeatedly remove any pair of k equal characters until no k adjacent characters are the same, 
and return the resulting string.

*/
#include <algorithm>
#include <iostream>
#include <stack>
#include <string>
#include <utility>
using namespace std;

void KTrouble(string& s , int k){
    stack<pair<char,int>>st;
    for( char ch : s ){
        if(st.empty() or st.top().first != ch ) st.push({ch,1});
        else{
            st.top().second ++;
            if( st.top().second == k) st.pop();
        }
    }
    string ans;

    while(!st.empty()){
        // decomposition of stack pairs !
        auto[ch , count ] = st.top();
        while(count != 0){
            ans+=ch;
            count--;
        }
        st.pop();
    }
    reverse(ans.begin() , ans.end());
    cout<<"The answer is : "<<ans;
}

int main(void){
    string s = "aaaabbbbccccccddegjobvyyyyddccd";
    int k ;
    cout<<"Enter the required group number : ";
    cin>>k;
    KTrouble(s , k);
    return 0;
}
