/*
Problem : Next Greater Element ( return the Index )
Given an array A of size N, the Next Greater Element for each index i is the first element to the right of i that 
is strictly greater than A[i] (or -1 if none exists). Scanning right-to-left keeps a monotonically decreasing stack 
of candidates so any element <= A[i] can never be an answer for i or anything to its left.
*/
#include<iostream>
#include<stack>
#include<vector>
using namespace std;

vector<int> nextGreaterElement(vector<int>& A){
    int n = A.size();
    stack<int>st;
    vector<int>ans(n,-1);
    for( int i = n-1 ; i >= 0 ; i-- ){
        // I will check wether the element present in the STACK is actually greater than the element in the array or not ?
        while(!st.empty() and A[i] >= A[st.top()] ) st.pop(); 
        // If stack is non emmpty and tne value in stack.top() is > than the value of element than we can use it !
        ans[i] = st.empty()?-1:st.top();
        // Push each element in STACK
        st.push(i);
    }
    return ans;

}

int main() {
    vector<int> A = {4, 5, 2, 25, 7, 8};
    vector<int> res = nextGreaterElement(A);

    for (int x : res) {
        cout << x << ' ';
    }
    cout << '\n';
    return 0;
}