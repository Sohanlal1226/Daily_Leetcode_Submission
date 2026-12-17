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
    int lengthLL(ListNode* head){
        int len = 0;
        ListNode* temp = head;
        while(temp != nullptr){
            len++;
            temp = temp->next;
        }
        return len;
    }

    ListNode* rotateRight(ListNode* head, int k) {
        if(head == nullptr || head->next == nullptr) return head;
        int len = lengthLL(head);
        k = k % len;

        if(k == 0) return head;

        int cnt = 0;
        ListNode *temp = head, *prev = nullptr ,*end = nullptr;
        while(temp != nullptr){
            cnt++;
            if(cnt == (len - k)) end = temp;
            prev = temp;
            temp = temp->next;
        }

        prev->next = head;
        head = end->next;
        end->next = nullptr;

        return head;
    }
};