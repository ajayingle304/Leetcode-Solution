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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
     int cnt=1;
     ListNode*temp=head;
     
     int size=0;
     while(temp!=NULL){
        temp=temp->next;
        size++;
     }
     if(n==size){
        ListNode*del=head;
        head=head->next;
        delete del;
        return head;
     }
    ListNode*prev=head;
    ListNode*curr=head->next;
    while(cnt<size-n){
    prev=curr;
    curr=curr->next;
    cnt++;
     } 
    prev->next=curr->next;
    delete curr;
    
    return head;
    }
   
};