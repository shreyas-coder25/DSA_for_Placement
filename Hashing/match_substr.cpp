/*
You are given two strings s and sub. You are also given a 2D character array mappings where mappings[i] = [oldi, newi] 
indicates that you may perform the following operation any number of times:
Replace a character oldi of sub with newi.
Each character in sub cannot be replaced more than once.
Return true if it is possible to make sub a substring of s by replacing zero or more characters according to mappings. 
Otherwise, return false.

Constraints:

1 <= sub.length <= s.length <= 5000
0 <= mappings.length <= 1000
mappings[i].length == 2
oldi != newi
s and sub consist of uppercase and lowercase English letters and digits.
oldi and newi are either uppercase or lowercase English letters or digits.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& map) {
        int n = s.length();
        int m = sub.length();
        int l = map.size();
        vector<vector<bool>> fr(128, vector<bool>(128, false)); // 128 for all ASCII characters

        for (int i=0; i<l; i++) {
            int k=map[i][0], j=map[i][1];
            fr[k][j] = true; // mark that we can replace k with j
        }
        
        for (int i=0; i<=n-m; i++) { // iterate over all possible starting positions in s
            int len = 0;
            for (int j=0; j<m; j++) { // iterate over all characters in sub
                if (s[j+i]!=sub[len] && !fr[sub[len]][s[j+i]]) { 
                    break;
                } else {
                    len++;
                }
            }
            if (len == m) return true;
        }
        return false;
    }
};

// Important Notes
// Time Complexity: O(n * m) 
// Space Complexity: O(1) (since the size of the fr array is constant, 128x128)
// Method: 
// 1. Create a 2D boolean array fr to store the mappings of characters that can be replaced.
// 2. Iterate through the string s and check for each substring of length m (length of sub) if it can match sub with the allowed replacements.
// 3. If a match is found, return true. If no matches are found after checking all possible substrings, return false.