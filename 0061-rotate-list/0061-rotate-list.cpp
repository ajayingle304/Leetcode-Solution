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
        
        if(head==NULL||head->next==NULL){
            return head;
        }
        int cnt=1;
        ListNode* tail=head;
        
        while(tail->next!=NULL){
            tail=tail->next;
            cnt++;
        }
        tail->next=head;
        k=k%cnt;
        
        ListNode*newtail=head;
        int rotate=cnt-k;

        for(int i=1;i<rotate;i++){
            newtail=newtail->next;
        }
        ListNode*newhead=newtail->next;
        newtail->next=NULL;
        return newhead;
    }
};