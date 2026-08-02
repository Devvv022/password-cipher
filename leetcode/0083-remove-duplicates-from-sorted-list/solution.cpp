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
        if(head==NULL || head->next==NULL){
            return head;
        }

ListNode * s=head;
ListNode * l=head->next;
while (l){
    if(s->val==l->val){
        while (l!=NULL && (s->val== l->val)){
            l=l->next;
        }
       
    } s->next=l;
        s=l;
        if(l)
        l=l->next;
}
return head;


        
    }
};
