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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* a = head;
        ListNode* b = head;
        while(b != NULL){
            while(b->next!=NULL && b->next->val == a->val){
                b = b->next;
            }
            a->next = b->next;
            b = b->next;
            a = a->next;
        }
        return head;
        
    }
};