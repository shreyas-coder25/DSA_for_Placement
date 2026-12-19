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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0);
        dummy.next = head;
        ListNode* slow = &dummy; // previous node of the node to be deleted
        ListNode* fast = &dummy; 
        for (int i=0; i<=n; i++) { // move fast pointer n+1 steps ahead
            fast = fast->next;
        }
        while (fast != nullptr) { // move both pointers until fast reaches the end
            slow = slow->next;
            fast = fast->next;
        }
        ListNode* temp = slow->next;
        slow->next = temp->next;
        delete temp;
        return dummy.next;
    }
};

// Important Notes
// Time Complexity: O(L), where L is the length of the linked list.
// Space Complexity: O(1), as we are using constant space.
// Intuition:
// The idea is to use two pointers, slow and fast. We first move the fast pointer n+1 steps ahead, (n+1 because of extra dummy node)
// so that when the fast pointer reaches the end of the list, the slow pointer will be just before the node we want to remove. 
// This allows us to easily remove the nth node from the end in a single pass through the list.