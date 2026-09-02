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
    ListNode* solve(ListNode* head, ListNode* temp) {

        if (head == NULL || head->next == NULL) {
            return head;
        }
        ListNode* ans=solve(head->next->next, temp);
       
       temp=head;
       head=head->next;
       head->next=temp;
        
        
            
           temp->next=ans;

       
        return head;
    }

public:
    ListNode* swapPairs(ListNode* head) {
        if (head == NULL || head->next == NULL) {
            return head;
        }
        ListNode* temp = NULL;
        ListNode* ans = solve(head, temp);
        return ans;
    }
};
