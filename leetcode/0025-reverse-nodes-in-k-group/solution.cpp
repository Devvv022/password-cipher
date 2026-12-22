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
    ListNode* solve(ListNode* head, int k) {
        if(head==NULL){
            return NULL;
        }
        ListNode* first = head;
        ListNode* second = head;
        ListNode* constt = head;
        
        ListNode* curr = second;
        for (int i =0; i < k; i++){
            if (second == NULL) {
                return constt;
            }
            second=second->next;
        }
         second = head->next;
         curr = second;

        for (int i = 1; i < k; i++) {
            
           
            curr = second;
           
             second = second->next;
            curr->next = first;
            
            first = curr;
        }
        ListNode* h = solve(second, k);
        constt->next = h;

        return first;
    }

public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* ans = solve(head, k);
        return ans;
    }
};
