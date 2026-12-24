/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(head == nullptr)
            return head;

        Node* temp = head;

        while(temp != nullptr) {
            Node* dummy = new Node(temp->val);
            Node* temp1 = temp->next;

            temp->next = dummy;
            dummy->next = temp1;
            temp = temp1;
        }

        temp = head;

        while(temp != nullptr) {
            Node* random = temp->random;
            if(random != nullptr) {
                temp->next->random = random->next;
            }

            temp = temp->next->next;
        }

        Node* newHead = head->next;
        temp = newHead;

        while(temp != nullptr && temp->next != nullptr) {
            temp->next = temp->next->next;
            temp = temp->next;
        }

        return newHead;
    }
};
