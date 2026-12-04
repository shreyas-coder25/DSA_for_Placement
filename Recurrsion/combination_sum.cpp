/*Given an array of distinct integers candidates and a target integer target, return a list of all unique combinations 
of candidates where the chosen numbers sum to target. You may return the combinations in any order.
The same number may be chosen from candidates an unlimited number of times. 
Two combinations are unique if the frequency of at least one of the chosen numbers is different.
The test cases are generated such that the number of unique combinations that sum up to target is 
less than 150 combinations for the given input.

Constraints:

1 <= candidates.length <= 30
2 <= candidates[i] <= 40
All elements of candidates are distinct.
1 <= target <= 40
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void solve(vector<int> &nums, vector<int> &curr, int t, int i, vector<vector<int>> &ans) {
        if (t == 0) { // when the target is reached
            ans.push_back(curr);
            return;
        }
        if (t<0 || i==nums.size()) { // when the target is negative or we have reached the end of the array
            return;
        }
        curr.push_back(nums[i]); // choose the number
        solve(nums, curr, t-nums[i], i, ans);
        curr.pop_back(); // backtrack

        solve(nums, curr, t, i+1, ans); // don't choose the number
    }

    vector<vector<int>> combinationSum(vector<int>& cand, int target) {
        vector<int> curr;
        vector<vector<int>> ans;
        sort(cand.begin(), cand.end());
        solve(cand, curr, target, 0, ans);
        return ans;
    }
};

// Important notes
// Time Complexity: O(2^t * k), where t is the target value and k is the average length of the combinations. 
// The 2^t factor comes from the fact that for each number, we have two choices: include it or not include it. 
// The k factor comes from the time taken to copy the current combination to the answer list.
// Space Complexity: O(k * n), where k is the average length of the combinations and n is the number of unique combinations.
// Method:
// 1. Sort the candidates array to ensure combinations are generated in a sorted manner.
// 2. Use a recursive backtracking approach to explore all possible combinations of candidates that sum up to the target.
// 3. Maintain a current combination and the remaining target value as we explore the candidates.
// 4. If the remaining target becomes zero, we have found a valid combination and add it to the answer list.
// 5. If the remaining target becomes negative or we have exhausted all candidates, we backtrack and explore other possibilities.
// No need of set to avoid duplicates as the candidates are distinct and we are not allowing duplicates in the combinations.