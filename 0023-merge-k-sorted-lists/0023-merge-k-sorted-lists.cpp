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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1 == nullptr) return list2;
        if(list2 == nullptr) return list1;

        ListNode* t1 = list1 , *t2 = list2 , *head = nullptr ,*temp = nullptr;
        
        while(t1 != nullptr && t2 != nullptr){
            if(t1->val <= t2->val){
                if(head == nullptr){
                    head = t1;
                    temp = head;
                }else{
                    temp->next = t1;
                    temp = t1;
                }
                t1 = t1->next;
            }else{
                if(head == nullptr){
                    head = t2;
                    temp = head;
                }else{
                    temp->next = t2;
                    temp = t2;
                }
                t2 = t2->next;
            }     
        }

        temp->next = (t1 != nullptr) ? t1 : t2;
        return head;
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()) return nullptr;

        int interval = 1;
        int n = lists.size();

        while(interval < n){
            for(int i = 0 ; i + interval < n ; i += interval * 2){
                lists[i] = mergeTwoLists(lists[i] , lists[i + interval]);
            }
            interval *= 2;
        }

        return lists[0];
    }
};