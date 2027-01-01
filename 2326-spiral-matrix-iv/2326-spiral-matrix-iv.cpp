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
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        vector<vector<int>> arr(m,vector<int>(n));
        int minr = 0;
        int maxr = m-1;
        int minc = 0;
        int maxc = n-1;

        ListNode* temp = head;
        
        while(minr<=maxr && minc<=maxc){
            //right
            for(int i = minc; i<=maxc ; i++){
                if(temp!=NULL){
                    arr[minr][i] = temp->val;
                    temp = temp->next;
                }
                else    arr[minr][i] = -1;
            }
            minr++;
            if(minr>maxr || minc>maxc)  break;
            //down
            for(int i = minr; i<=maxr ; i++){
                if(temp!=NULL){
                    arr[i][maxc] = temp->val;
                    temp = temp->next;
                }
                else    arr[i][maxc] = -1;
                
            }
            maxc--;
            if(minr>maxr || minc>maxc)  break;
            //left
            for(int i = maxc ; i>= minc ; i--){
                if(temp!=NULL){
                    arr[maxr][i] = temp->val;
                    temp = temp->next;
                }
                else    arr[maxr][i] = -1;
                
            }
            maxr--;
            if(minr>maxr || minc>maxc)  break;
            //up
            for(int i = maxr ; i>=minr ; i--){
                if(temp!=NULL){
                    arr[i][minc] = temp->val;
                    temp = temp->next;
                }
                else    arr[i][minc] = -1;
                
            }
            minc++;
        }
        return arr;

        
    }
};