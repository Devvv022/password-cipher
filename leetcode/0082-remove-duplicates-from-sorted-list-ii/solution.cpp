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
        ListNode* h=new ListNode (-1);
        if (head==NULL|| head->next== NULL){return head;}
        ListNode* curr=h;
        ListNode*s=head;
        ListNode* l =head->next;
        while(l){
            
            if(s->val!=l->val){
                curr->next=s;
                curr=s;
                s=s->next;
                l=l->next;
            }else{
                while(l && s->val==l->val ){
                    l=l->next;
                }
                s=l;if(l)
                l=l->next;
                if( l==NULL ){
                    curr->next=s;
                    
                }
               
            }
        }
        
        
        return h->next;
        
    }
};
