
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

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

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