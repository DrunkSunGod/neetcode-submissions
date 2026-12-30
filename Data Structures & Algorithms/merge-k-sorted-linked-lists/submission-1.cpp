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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        bool isEmpty = false;
        ListNode* curr = nullptr;
        ListNode* result = curr;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
        int k = lists.size();
        while (!isEmpty) {
            isEmpty = true;
            for (int i = 0; i < k; i++) {
                if (lists[i] != nullptr) {
                    isEmpty = false;
                    minHeap.push({lists[i]->val, i});
                }
            }

            if (isEmpty)
                break;

            else {
                pair<int, int> p1 = minHeap.top();
                int currVal = p1.first;
                while (!minHeap.empty() && minHeap.top().first == currVal) {
                    pair<int, int> p = minHeap.top();
                    if (!result) {
                        curr = new ListNode();
                        result = curr;
                    }
                    curr->val = p.first;
                    lists[p.second] = lists[p.second]->next;
                    minHeap.pop();
                    if (!minHeap.empty() && minHeap.top().first == currVal) {
                        ListNode* nxt = new ListNode();
                        curr->next = nxt;
                        curr = nxt;
                    }
                }

                isEmpty = true;
                for (int j = 0; j < k; j++) {
                    if (lists[j] != nullptr) isEmpty = false;
                    if (!minHeap.empty()) minHeap.pop();
                }
                if (!isEmpty) {
                    ListNode* nxt = new ListNode();
                    curr->next = nxt;
                    curr = nxt;
                }
            }
        }

        return result;
    }
};
