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
    ListNode* findMiddle(ListNode* head){
        if(head == nullptr || head->next == nullptr) return head;

        ListNode* slow = head , *fast = head->next;
        while(fast != nullptr && fast->next != nullptr){
            slow = slow->next ;
            fast = fast->next->next;
        }

        return slow;
    }

    ListNode* merge2LL(ListNode* left , ListNode* right){
        if(left == nullptr) return right;
        if(right == nullptr) return left;

        ListNode* dummy = new ListNode(-1) , *t3 = dummy;
        ListNode* t1 = left, *t2 = right;

        while(t1 != nullptr && t2 != nullptr){
            if(t1->val <= t2->val){
                t3->next = t1;
                t3 = t1;
                t1 = t1->next;
            }else{
                t3->next = t2;
                t3 = t2;
                t2 = t2->next;
            }
        }

        t3->next = (t1 != nullptr) ? t1 : t2;

        return dummy->next;
    }

    ListNode* sortList(ListNode* head) {
        if(head == nullptr || head->next == nullptr) return head;

        ListNode* middle = findMiddle(head);
        ListNode* leftNode = head , *rightNode = middle->next;
        middle->next = nullptr;

        leftNode = sortList(leftNode);
        rightNode = sortList(rightNode);

        return merge2LL(leftNode , rightNode);
    }
};