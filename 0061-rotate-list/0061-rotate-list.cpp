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
    ListNode* rot(ListNode* temp, int k){
        int c=1;
        while(temp!=NULL){
            if(c==k) return temp;
            c++;
            temp=temp->next;
        }
        return temp;
    }
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL || k==0L) return head;
        ListNode* tail=head;
        int c=1;
        while(tail->next!=NULL){
            tail=tail->next;
            c++;
        }
        if(k%c==0) return head;
        k=k%c;
        tail->next=head;
        ListNode* nxtnode=rot(head,c-k);
        head=nxtnode->next;
        nxtnode->next=NULL;
        return head;
    }
};