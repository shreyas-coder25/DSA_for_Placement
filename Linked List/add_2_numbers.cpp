/*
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int c = 0;
        ListNode dummy(0);
        ListNode* node = &dummy;
        while (l1!=nullptr || l2!=nullptr || c!=0) { // Continue until both lists are fully traversed and there is no carry left
            int sum = c;
            if (l1 != nullptr) { // Check if l1 is not null
                sum += l1->val;
                l1 = l1->next;
            }
            if (l2 != nullptr) { // Check if l2 is not null
                sum += l2->val;
                l2 = l2->next;
            }
            c = sum/10; // Calculate carry for the next iteration
            node->next = new ListNode(sum%10);
            node = node->next;
        }
        return dummy.next;
    }
};

// Important Notes
// Time Complexity: O(max(m, n)), where m and n are the lengths of the two linked lists.
// Space Complexity: O(max(m, n)), for the new linked list created to store the result.
// Intuition
// 1. We traverse both linked lists simultaneously, adding corresponding digits along with any carry from the previous addition.
// 2. If one linked list is shorter, we continue adding the remaining digits of the longer list along with any carry.
// 3. We create a new linked list to store the result, starting with a dummy node to simplify the logic of adding new nodes.