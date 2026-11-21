/*
Given a square binary matrix maze[][] containing values 0 and 1, find all possible paths for a rat to travel from the top-left cell to the bottom-right cell. The rat can move in four directions: up(U), down(D), left(L), and right(R).

1 represents an open cell through which the rat can move.
0 represents a blocked cell that cannot be traversed.
The rat can move only through open cells and cannot visit the same cell more than once in a path. Return all valid paths as strings consisting of 'U', 'D', 'L', and 'R', representing the sequence of moves taken by the rat.

Note: Return the paths in lexicographically increasing order. If no valid path exists, return an empty list.

Constraints:

2 ≤ mat.size() ≤ 5
0 ≤ mat[i][j] ≤ 1
mat[i].size() = mat.size()
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    void solve(vector<vector<int>>& maze, vector<string> &ans, int r, int c, int n, string s) {
        if (c<0 || r<0 || c==n || r==n || !maze[r][c]) return;
        if (r==n-1 && c==n-1) {
            ans.push_back(s);
            return;
        }
        
        maze[r][c] = 0;

        solve(maze, ans, r+1, c, n, s+"D");
        solve(maze, ans, r, c-1, n, s+"L");
        solve(maze, ans, r, c+1, n, s+"R");
        solve(maze, ans, r-1, c, n, s+"U");
        
        maze[r][c] = 1;
    }
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        int n = maze.size();
        if (!maze[0][0] || !maze[n-1][n-1]) {
            return {};
        }
        vector<string> ans;
        string s = "";
        solve(maze, ans, 0, 0, n, s);
        return ans;
    }
};

// Important Points
//Idea:
//    - Use DFS + Backtracking.
// - From every cell, try moving in all 4 directions:
//   D (Down), L (Left), R (Right), U (Up).
// - Maintain current path string.
// - When destination (n-1,n-1) is reached,
//   store the path in ans.

// Visited Handling:
// - Mark current cell as 0 before exploring neighbors
//   to avoid revisiting the same cell in the current path.
// - Restore it back to 1 while returning
//   so that other paths can use this cell.

// Recursion State:
// solve(r, c, path)
// => Find all paths from cell (r,c) to destination
//    while 'path' stores moves taken so far.

// Time Complexity:
// - Roughly O(4^(n*n)) in the worst case since
//   each cell can branch in up to 4 directions.

// Auxiliary Space:
// - O(n*n) recursion stack in the worst case.

// Note:
// - Output storage is not included in auxiliary space.
// - Total space also depends on number of valid paths stored.