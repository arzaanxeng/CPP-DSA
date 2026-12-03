#include<iostream>
using namespace std;
class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        int count = 0;
        int candidate = -1;
        
        // Check if nums[0] is the repeated element, and run Boyer-Moore on the rest
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == nums[0]) return nums[0];
            
            if (count == 0) {
                candidate = nums[i];
                count = 1;
            } else if (nums[i] == candidate) {
                count++;
            } else {
                count--;
            }
        }
        return candidate;
    }
};
