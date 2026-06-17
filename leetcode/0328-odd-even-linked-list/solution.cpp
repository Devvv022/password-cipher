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
    ListNode* oddEvenList(ListNode* head) {
        if (head == NULL || head->next == NULL) {
            return head;
        }
        ListNode* even = head->next;
        ListNode* curr = head;
        ListNode* temp = head->next;
        while (even != NULL && curr != NULL) {
            curr->next = even->next;
            if (curr->next) {
                curr = curr->next;
            }
            even->next = curr->next;
            even = even->next;
        }
        if (curr) {
            curr->next = temp;
        }
        if(even){
             curr->next = temp;
        }
        return head;
    }
};
