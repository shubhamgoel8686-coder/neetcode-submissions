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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        if(l1 == nullptr && l2 == nullptr)
            return l1;

        if(l1 == nullptr)
            return l2;

        if(l2 == nullptr)
            return l1;

        int carry = 0;
        ListNode *newHead = nullptr;
        ListNode *result = nullptr;
        ListNode *head1 = l1;
        ListNode *head2 = l2;

        int n=0, m=0;

        while(head1 != nullptr) {
            n++;
            head1 = head1->next;
        }

        while(head2 != nullptr) {
            m++;
            head2 = head2->next;
        }

        // cout << n << " " << m << endl;

        if(n >= m)
            result = l1;
        else
            result = l2;

        // cout << result->val << endl;

        while(l1 != nullptr || l2 != nullptr) {
            int a = 0;
            int b = 0;

            if(l1 != nullptr) {
                a = l1->val;
            }

            if(l2 != nullptr) {
                b = l2->val;
            }

            int sum = a+b+carry;
            carry = sum / 10;
            int value = sum % 10;

            // cout << sum << " " << carry << " " << value<<endl;

            if(newHead == nullptr) {
                newHead = result;
            }

            result->val = value;

            if(result->next != nullptr)
                result = result->next;

            if(l1 != nullptr)
                l1 = l1->next;

            if(l2 != nullptr)
                l2 = l2->next;
        }

        // cout << carry;

        if(carry != 0)
            result->next = new ListNode(carry);

        return newHead;
    }
};
