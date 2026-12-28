/*

Given an integer array A of size N, find the Next Smaller Element for every index i, defined as the first element 
to the right of i (j > i) that is strictly less than A[i]. If no such element exists, the answer for index i is -1.

*/

#include<iostream>
#include<stack>
#include<vector>
using namespace std;

vector<int> nextSmallerElement(vector<int>& A){
    int n = A.size();
    stack<int>st;
    vector<int>ans(n,-1);
    for( int i = n-1 ; i >= 0 ; i-- ){
        // I will check wether the element present in the STACK is actually smaller than the element in the array or not ?
        // If the element in the STACK is greater than it is useless so I will pop it out !
        while(!st.empty() and A[i] <= st.top() ) st.pop(); 
        // If stack is non emmpty and tne value in stack.top() is > than the value of element than we can use it !
        ans[i] = st.empty()?-1:st.top();
        // Push each element in STACK
        st.push(A[i]);
    }
    return ans;

}

int main() {
    vector<int> A = {4, 5, 2, 25, 7, 8};
    vector<int> res = nextSmallerElement(A);

    for (int x : res) {
        cout << x << ' ';
    }
    cout << '\n';
    return 0;
}