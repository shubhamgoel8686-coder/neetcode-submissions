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
        ListNode* temp = head;
        ListNode* prev = nullptr;
        ListNode* temp1 = head;
        int step = 0;

        while(temp1 != nullptr) {
            temp1 = temp1->next;

            if(step >= n) {
                prev = temp;
                temp = temp->next;
            }

            step++;
        }

        if(prev == nullptr)
            return head->next;

        prev->next = temp->next;
        delete(temp);
        return head;
    }
};
