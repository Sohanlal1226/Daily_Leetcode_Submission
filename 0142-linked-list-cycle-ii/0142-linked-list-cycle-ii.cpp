/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        if(head == nullptr) return head;

        ListNode *slow = head , *fast = head;

        while(fast != nullptr && fast->next != nullptr){
            slow = slow->next;
            fast = fast->next->next;

            if(slow == fast){
                fast = head;
                while(1){
                    if(fast == slow) return slow;
                    slow = slow->next;
                    fast = fast->next;
                }
            }
        }

        return nullptr;
    }
};