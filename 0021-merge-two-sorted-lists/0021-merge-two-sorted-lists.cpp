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
    ListNode* mergeTwoLists(ListNode* a, ListNode* b) {
        ListNode* tempa = a;
        ListNode* tempb = b;
        ListNode* c = new ListNode(-1);
        ListNode* tempc = c;
        while(tempa!=NULL && tempb!=NULL){
            if(tempa->val <= tempb->val){
                ListNode* t = new ListNode(tempa->val);
                tempc->next = t;
                tempc = tempc->next;
                tempa = tempa->next;
            }

            else{
                ListNode* t = new ListNode(tempb->val);
                tempc->next = t;
                tempc = tempc->next;
                tempb = tempb->next;
            }

        }

        if(tempa != NULL){
            tempc->next = tempa;
        }
        if(tempb != NULL){
            tempc->next = tempb;
        }
        
        c = c->next;
        return c;
    }
};