/*
The n-queens puzzle is the problem of placing n queens on an n x n chessboard such that no two queens attack each other.
Given an integer n, return all distinct solutions to the n-queens puzzle. You may return the answer in any order.
Each solution contains a distinct board configuration of the n-queens' placement, where 'Q' and '.' both indicate a queen and an empty space, respectively.

Constraints:
1 <= n <= 9
*/
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool issafe(vector<int> &ans, int r) { // TC = O(n)
        // column and diagonal check
        for (int i=0; i<r; i++) {
            if (ans[i] == ans[r]) return false;
            if (abs(i-r) == abs(ans[i]-ans[r])) return false;
        }
        return true;
    }
    vector<string> create(vector<int> &ans, int n) {
        vector<string> board(n, string(n, '.'));
        for (int i=0; i<ans.size(); i++) {
            board[i][ans[i]] = 'Q';
        }
        return board;
    }
    void solve(vector<vector<string>> &sol, vector<int> &ans, int r) { // TC = O(n!)
        if (r == ans.size()) {
            vector<string> board = create(ans, ans.size());
            sol.push_back(board);
            return;
        }
        for (int j=0; j<ans.size(); j++) {
            ans[r] = j;
            if (issafe(ans, r)) {
                solve(sol, ans, r+1);
            }
        }
        return;
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<int> ans(n, -1);
        vector<vector<string>> sol;
        solve(sol, ans, 0);
        return sol;
    }
};

// Important Points
// Time Complexity: O(n!) - The number of valid arrangements of n queens on an n x n chessboard is factorial in nature
// Space Complexity: O(n^2) - The space required to store the board configurations for each valid arrangement
// Method:
// 1. The issafe function checks if placing a queen at a given row and column is safe
// 2. The create function generates the board configuration based on the current arrangement of queens                      
// 3. The solve function uses backtracking to explore all possible arrangements of queens on the board