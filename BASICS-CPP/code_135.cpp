#include<iostream>
using namespace std;
class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        bool present[128] = {false};
        // Created an array of all teh possible characters
        for (char c : jewels)  present[c] = true;
        // Marking it as true in case present in the array 
        int count = 0;
        // Count++ in case of it's True
        for (char c : stones) if (present[c]) count++;
        return count;
    }
};