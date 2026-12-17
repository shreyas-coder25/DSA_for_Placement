/*
You are given the head of a singly linked-list. The list can be represented as:
L0 → L1 → … → Ln - 1 → Ln

Reorder the list to be on the following form:
L0 → Ln → L1 → Ln - 1 → L2 → Ln - 2 → …

You may not modify the values in the list's nodes. Only nodes themselves may be changed.
Constraints:

The number of nodes in the list is in the range [1, 5 * 104].
1 <= Node.val <= 1000
*/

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
    void reorderList(ListNode* head) {
        if (!head || !head->next || !head->next->next) return;
        ListNode* slow = head;
        ListNode* fast = head->next;
        // Find the middle of the linked list
        while (fast != nullptr && fast->next!=nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* prev = nullptr;
        ListNode* curr = slow->next;
        slow->next = nullptr; // Split the linked list into two halves

        while (curr != nullptr) { // Reverse the second half of the linked list
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        ListNode* first = head;
        ListNode* second = prev;
        // Merge the two halves of the linked list
        while (second != nullptr) { // second half <= first half, so it will always end first
            ListNode* temp1 = first->next;
            ListNode* temp2 = second->next;
            first->next = second;
            second->next = temp1;
            first = temp1;
            second = temp2;
        }
        return;
    }
};

// Important Notes
// Time Complexity: O(n) where n is the number of nodes in the linked list. We traverse the list a constant number of times.
// Space Complexity: O(1) since we are using a constant amount of extra space.
// Intuition:
// 1. Find the middle of the linked list using the slow and fast pointer technique. And split the linked list into two halves.
// 2. Reverse the second half of the linked list.
// 3. Merge the two halves of the linked list in the required order.
