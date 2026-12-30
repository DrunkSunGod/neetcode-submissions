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
    void reorderList(ListNode* head) {
        if(head == nullptr || head->next == nullptr || head->next->next == nullptr) return;

        ListNode* start = head;
        ListNode* penultimate = head;
        while(penultimate->next->next){
           penultimate = penultimate->next;
        }

        ListNode* second = start->next;
        ListNode* last = penultimate->next;
        start->next = last;
        penultimate->next = nullptr;
        reorderList(second);
        last->next = second;
    }
};
