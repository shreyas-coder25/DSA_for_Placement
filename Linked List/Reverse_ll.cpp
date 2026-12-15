#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if (head==nullptr || head->next==nullptr) return head;
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while (curr != nullptr) {
            ListNode* temp = curr->next; // Store the next node
            curr->next = prev; // Reverse the link
            prev = curr; // Move prev one step forward
            curr = temp;
        }
        return prev;
    }
};

// Important Note
// Time Complexity: O(n) where n is the number of nodes in the linked list.
// Space Complexity: O(1) since we are using constant extra space.
// Method:
// 1. Initialize three pointers: prev as nullptr, curr as head, and temp as nullptr.
// 2. Iterate through the linked list until curr is nullptr.
// 3. In each iteration, store the next node in temp, reverse the link by pointing curr->next to prev, then move prev and curr one step forward.
// 4. Finally, return prev as the new head of the reversed linked list.