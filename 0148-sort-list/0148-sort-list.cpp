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
    ListNode* middle(ListNode* head){
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast->next!=NULL && fast->next->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }

    ListNode* merge(ListNode* a, ListNode* b) {
        ListNode* tempa = a;
        ListNode* tempb = b;
        ListNode* c = new ListNode(-1);
        ListNode* tempc = c;

        while(tempa!=NULL && tempb!=NULL){
            if(tempa->val <= tempb->val){
                tempc->next = tempa;
                tempa = tempa->next;
                tempc = tempc->next;
            }
            else{
                tempc->next = tempb;
                tempb = tempb->next;
                tempc = tempc->next;
            }
        }
        if(tempa!=NULL){
            tempc->next = tempa;
        }
        if(tempb!=NULL){
            tempc->next = tempb;
        }
        c = c->next;
        return c;
    }

    
    ListNode* sortList(ListNode* head) {
        if(head==NULL || head->next==NULL)    return head;
        
        ListNode* slow = middle(head);
        ListNode* a = head;
        ListNode* b = slow->next;

        slow->next = NULL;

        a = sortList(a);
        b = sortList(b);

        ListNode* c = merge(a,b);
        return c;
    }
};