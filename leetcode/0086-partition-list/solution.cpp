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
    ListNode* partition(ListNode* head, int x) {
        ListNode* curr=head;
        vector <int> s;
        vector<int> l;
        while (curr){
            if(curr->val>=x){
                l.push_back(curr->val);
                
            }
            else{
                s.push_back(curr->val);
            }
            curr=curr->next;
        }
        curr=head;
        for(int i=0;i<s.size();i++){
            curr->val=s[i];
            curr=curr->next;
            
        }
        for(int j=0;j<l.size();j++){
            curr->val=l[j];
            curr=curr->next;
            
        }
        return head;
        
    }
};
