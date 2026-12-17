/*
Given an integer array nums, move all 0's to the end of it while maintaining the relative order of the non-zero elements.
Note that you must do this in-place without making a copy of the array.

Constraints:

1 <= nums.length <= 104
-231 <= nums[i] <= 231 - 1
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return;
        int i = 0; // Pointer to track the position of the next non-zero element
        for (int j=0; j<n; j++) { // Pointer to iterate through the array
            if (nums[j] != 0) { // If the current element is non-zero, swap it with the element at index i (0)
                swap(nums[i], nums[j]);
                i++; // Increment the position of the next non-zero element
            }
        }
        return;
    }
};

// Important Notes
// Time Complexity: O(n) where n is the number of elements in the array. We traverse the array a constant number of times.
// Space Complexity: O(1) since we are using a constant amount of extra space.
// Intuition:
// 1. Use two pointers to iterate through the array. 
// 2. One pointer (j) iterates through the array, while the other pointer (i) tracks the position of the next non-zero element.
// 3. Whenever we encounter a non-zero element, we swap it with the element at index i and increment i. 
// This way, all non-zero elements are moved to the front of the array while maintaining their relative order. 
// and all zeros are moved to the end.
// Basically, we shift from thought of moving zeroes to end to moving non-zeroes to the front. 
