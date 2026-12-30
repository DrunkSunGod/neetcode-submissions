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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* hare = head;
        ListNode* tortoise = head;
        int hareIndex = 1, tortoiseIndex = 1;
        while (hare) {
            if (hare->next) {
                hare = hare->next->next;
                hareIndex += 2;
            } else {
                hare = hare->next;
                hareIndex += 1;
            }

            tortoise = tortoise->next;
            tortoiseIndex++;
        }

        int lastNode = hareIndex - 1;
        int nodeToVisit = lastNode - n + 1;
        if(nodeToVisit == 1){
            ListNode*temp = head;
            head = head->next;
            temp->next = nullptr;
            return head;
        }

        if (nodeToVisit <= tortoiseIndex) {
            tortoise = head;
            tortoiseIndex = 1;
        }

        while (tortoiseIndex != nodeToVisit - 1) {
            tortoise = tortoise->next;
            tortoiseIndex++;
        }

        ListNode* newNext = tortoise->next->next;
        tortoise->next->next = nullptr;
        tortoise->next = newNext;

        return head;
    }
};
