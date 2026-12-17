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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if (list1==nullptr) return list2;
        if (list2==nullptr) return list1;

        ListNode dummy(0); // Create a dummy node to simplify the merging process
        ListNode* tail = &dummy;
        while (list1!=nullptr && list2!=nullptr) {
            if (list1->val < list2->val) { 
                tail->next = list1;
                list1 = list1->next;
            } else {
                tail->next = list2;
                list2 = list2->next;
            }
            tail = tail->next; // Move the tail pointer to the newly added node
        }
        if (list1 != nullptr) { // If there are remaining nodes in list 1 or 2, append them to the merged list
            tail->next = list1;
        } else {
            tail->next = list2;
        }
        return dummy.next;
    }
};

// Important Notes
// Time Complexity: O(n + m) where n and m are the lengths of the two linked lists. We traverse both lists once.
// Space Complexity: O(1) since we are using a constant amount of extra space.
// Intuition:
// 1. Use a dummy node to simplify the merging process. This allows us to avoid special cases for the head of the merged list.
// 2. Use a tail pointer to keep track of the last node in the merged list 
// 3. Compare the values of the current nodes in both lists and append the smaller one to the merged list.
// 4. Move the pointer of the list from which the node was taken to the next node.
// 5. Connect the remaining nodes of the non-empty list to the merged list after one of the lists is fully traversed.
// 6. Return the next node of the dummy node, which is the head of the merged list.