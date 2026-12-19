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
    void insertInBetween(Node* head){
        Node* temp = head;
        while(temp != nullptr){
            Node* nextNode = temp->next;
            Node* copy = new Node(temp->val);

            copy->next = temp->next;
            temp->next = copy;
            temp = nextNode;
        }
    }

    void connectRandomPointer(Node* head){
        Node* temp = head;
        while(temp != nullptr){
            Node* copy = temp->next;
            if(temp->random) copy->random = temp->random->next;
            else copy->random = nullptr;
            temp = temp->next->next;
        }
    }

    Node* copyList(Node* head){
        Node* temp = head;
        Node* dummy =  new Node(-1);
        Node* res = dummy;

        while(temp != nullptr){
            res->next = temp->next;
            res = res->next;

            temp->next = temp->next->next;
            temp = temp->next;
        }

        return dummy->next;
    }
    Node* copyRandomList(Node* head) {
        if(head == nullptr) return head;
        insertInBetween(head);
        connectRandomPointer(head);
        return copyList(head);
    }
};