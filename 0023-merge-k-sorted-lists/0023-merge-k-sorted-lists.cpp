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


    ListNode* mergeKLists(vector<ListNode*>& v) {
        if(v.empty())   return NULL;
        ListNode* ans = v[0];

        for(int i = 1; i < v.size(); i++){
            ans = merge(ans, v[i]);
        }
        return ans;
    }
};