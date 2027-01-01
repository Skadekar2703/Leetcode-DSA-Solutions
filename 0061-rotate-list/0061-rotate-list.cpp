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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL)    return head;
        
        int size = 0;
        ListNode* temp = head;
        while(temp != NULL){
            size++;
            temp = temp->next;
        }

        if(k >= size)    k = k % size;

        temp = head;
        for(int i = 1; i <size-k; i++){
            temp = temp->next;
        }
        

        ListNode* tail = head;
        while(tail->next != NULL){
            tail = tail->next;
        }

        tail->next = head;
        head = temp->next;
        temp->next = NULL;
        return head;


        
    }
};