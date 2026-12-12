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
        if(!head) return nullptr;

        Node* curr = head;
        while(curr != nullptr) {
            Node* copy = new Node(curr->val);
            copy->next = curr->next;
            curr->next = copy;
            curr = copy->next;
        }

        curr = head;
        while(curr != nullptr) {
            if(curr->random != nullptr) {
                curr->next->random = curr->random->next;
            }
            curr = curr->next->next;
        }

        Node dummy(0);
        Node* tail = &dummy;
        curr = head;

        while(curr != nullptr) {
            Node* copy = curr->next;

            tail->next = copy;
            tail = tail->next;

            curr->next = copy->next;
            curr = curr->next;
        }
        return dummy.next;
    } 
};