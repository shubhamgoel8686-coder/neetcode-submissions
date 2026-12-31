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
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = head;

        while(fast != nullptr) {
            prev = slow;
            slow = slow->next;
            fast = fast->next;

            if(fast != nullptr)
                fast = fast->next;
        }

        prev->next = nullptr;
        prev = nullptr;

        while(slow != nullptr) {
            ListNode* temp1 = slow->next;
            slow->next = prev;
            prev = slow;
            slow = temp1;
        }

        ListNode* temp = head;
        ListNode* temp1 = prev;


        while(temp != nullptr && temp1 != nullptr) {
            ListNode* temp2 = temp->next;
            ListNode* temp3 = temp1->next;

            temp->next = temp1;
            temp1->next = temp2;

            temp = temp2;
            temp1 = temp3;
        }
    }
};
