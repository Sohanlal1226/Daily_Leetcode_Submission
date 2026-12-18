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
    ListNode* getKthNode(ListNode* head , int k){
        k--;
        ListNode* temp = head;
        while(temp != nullptr && k > 0){
            temp = temp->next;
            k--;
        }

        return temp;
    }

    ListNode* reverse(ListNode* head){
        if(head == nullptr || head->next == nullptr) return head;

        ListNode* temp = head , *prev = nullptr;
        
        while(temp != nullptr){
            ListNode* nextNode = temp->next;
            temp->next = prev;
            prev = temp;
            temp = nextNode;
        }

        return prev;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head == nullptr || head->next == nullptr) return head;

        ListNode* temp = head , *prev = nullptr;

        while(temp != nullptr){
            ListNode* kthNode = getKthNode(temp , k);
            
            if(kthNode == nullptr){
                if(prev != nullptr) prev->next = temp;
                break;
            }

            ListNode* nextNode = kthNode->next;
            kthNode->next = nullptr;
            reverse(temp);
            
            if(head == temp) head = kthNode;
            else prev->next = kthNode;

            
            prev = temp;
            temp = nextNode;
        }

        return head;
    }
};