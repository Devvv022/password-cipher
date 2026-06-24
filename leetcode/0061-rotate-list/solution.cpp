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
        if(head==NULL || head->next==NULL){
            return head;
        }
        if(k==0){
            return head;
        }
        ListNode* temp=head;
        ListNode* last=head;
        int size=0;
        while(temp!=NULL){
            size++;
            last=temp;
            temp=temp->next;

        }
        int pos=k%size;
        if(pos==0){
            return head;
        }
        temp=head;
        int place=size-pos;
        for(int i=0;i<place-1;i++){
            temp=temp->next;

        }
        ListNode* front=temp->next;
        temp->next=NULL;
        last->next=head;
        return front;

        
    }
};
