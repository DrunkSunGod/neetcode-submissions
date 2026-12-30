/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
   public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if (!(list1 || list2)) return nullptr;

        ListNode* curr = new ListNode();
        ListNode* result = curr;
        while (list1 || list2) {
            int val1 = list1 ? list1->val : INT_MAX;
            int val2 = list2 ? list2->val : INT_MAX;
            if (val1 < val2) {
                curr->val = val1;
                list1 = list1->next;
            } else {
                curr->val = val2;
                list2 = list2->next;
            }
            
            if (list1 || list2) {
                ListNode* nxt = new ListNode();
                curr->next = nxt;
                curr = nxt;
            }
        }

        return result;
    }
};
