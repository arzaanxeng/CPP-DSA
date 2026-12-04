#include<iostream>
#include<set>
using namespace std;
// Morse COde - leetcode
class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        if( words.size() == 1 ) return 1;
        string code[26] = {".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};
        vector<string>ans;
        string smallAns;
        for( int i = 0 ; i < words.size() ; i++ ){
            for( int j = 0 ; j < words[i].size() ; j++ ){
                smallAns += code[words[i][j]-'a'];
            }
            // Completed the code of one word
            ans.push_back(smallAns);
            smallAns.clear();
        }
        set<string>seen;
        for( string str : ans ) seen.insert(str);
        return seen.size();
    }
};