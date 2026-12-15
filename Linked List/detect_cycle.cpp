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
    bool hasCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast!=nullptr && fast->next!=nullptr) {
            slow = slow->next;
            fast = fast->next->next;
            if (fast==slow) return true;
        }
        return false;
    }
};

// Important Note
// Time Complexity: O(n) where n is the number of nodes in the linked list.
// Space Complexity: O(1) since we are using constant extra space.
// Algorithm:
// 1. Initialize two pointers, slow and fast, both pointing to the head of the linked list.
// 2. Move the slow pointer one step at a time and the fast pointer two steps at a time.
// 3. If there is a cycle in the linked list, the fast pointer will eventually meet the slow pointer.
// 4. If the fast pointer reaches the end of the list (nullptr), then there is no cycle in the linked list.
// Name of the Algorithm: Floyd's Cycle Detection Algorithm (also known as Tortoise and Hare Algorithm).
