
/*
Problem : Maximum Area Rectangle in a Histogram - Brute Force 
Given an array of integers heights representing the histogram's bar height where the width of each bar is 1, 
return the area of the largest rectangle in the histogram.

Example 1:

Input: heights = [2,1,5,6,2,3]
Output: 10
Explanation: The above is a histogram where width of each bar is 1.
The largest rectangle is shown in the red area, which has an area = 10 units.

*/


/*
int main(void) {
    vector<int> heights = {2, 1, 5, 6, 2, 3};
    int n = static_cast<int>(heights.size());
    int ans = 0;

    for (int i = 0; i < n; i++) {
        int height = heights[i];
        int width = 1;

        // Expand left while bars can still support heights[i]
        int j = i - 1;
        while (j >= 0 && heights[j] >= height) {
            j--;
            width++;
        }

        // Expand right while bars can still support heights[i]
        j = i + 1;
        while (j < n && heights[j] >= height) {
            j++;
            width++;
        }

        ans = max(ans, width * height);
    }

    cout << "The maximum area is : " << ans << '\n';
    return 0;
}
*/
// The thing we can see in the brute force soln is that while we are expanding the windows , we are actually looking for the just next smaller element !

// The Optimal Soln !
#include <algorithm>
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

#define int long long

// Finds the index of the first shorter bar to the RIGHT of each index i.
// If no shorter bar exists on the right, the wall is placed at n (past the end).
vector<int> getRightNextSmallerIdx(const vector<int>& A) {
    int n = static_cast<int>(A.size());
    vector<int> ans(n, n); // Default right wall = n (can stretch to the last bar)
    stack<int> st;        // Holds bar indices; heights at these indices stay increasing

    // Scan right-to-left so we already know what is to the right of i
    for (int i = n - 1; i >= 0; --i) {
        // Pop bars that are >= A[i]; they cannot be a "shorter" right wall
        while (!st.empty() && A[st.top()] >= A[i]) {
            st.pop();
        }
        // Top of stack (if any) is the nearest shorter bar on the right
        ans[i] = st.empty() ? n : st.top();
        st.push(i); // Current bar becomes a candidate wall for bars to its left
    }
    return ans;
}

// Finds the index of the first shorter bar to the LEFT of each index i.
// If no shorter bar exists on the left, the wall is placed at -1 (before index 0).
vector<int> getLeftNextSmallerIdx(const vector<int>& A) {
    int n = static_cast<int>(A.size());
    vector<int> ans(n, -1); // Default left wall = -1 (can stretch to the first bar)
    stack<int> st;         // Holds bar indices; heights at these indices stay increasing

    // Scan left-to-right so we already know what is to the left of i
    for (int i = 0; i < n; ++i) {
        // Pop bars that are >= A[i]; they cannot be a "shorter" left wall
        while (!st.empty() && A[st.top()] >= A[i]) {
            st.pop();
        }
        // Top of stack (if any) is the nearest shorter bar on the left
        ans[i] = st.empty() ? -1 : st.top();
        st.push(i); // Current bar becomes a candidate wall for bars to its right
    }
    return ans;
}

signed main(void) {
    vector<int> heights = {2, 1, 5, 6, 2, 3};
    int n = static_cast<int>(heights.size());
    int ans = 0; // Tracks the largest rectangle area found so far

    auto leftBarrier = getLeftNextSmallerIdx(heights);   // Left wall for every bar
    auto rightBarrier = getRightNextSmallerIdx(heights); // Right wall for every bar

    // Treat every bar i as the shortest bar (height) of a candidate rectangle
    for (int i = 0; i < n; ++i) {
        int height = heights[i];
        // Number of bars strictly between the left wall and right wall
        int width = rightBarrier[i] - leftBarrier[i] - 1;
        ans = max(ans, height * width);
    }

    cout << "The maximum area is : " << ans << '\n';
    return 0;
}