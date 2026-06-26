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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        if(nums.size()==0 || head==NULL){
            return head;
        }
       
        unordered_set<int> mp;
        ListNode* dummy=new ListNode(-1);
        ListNode* prev=dummy;
        for(int i:nums){
            mp.insert(i);
        }
        ListNode* temp=head;
        while(temp!=NULL){
            if(mp.count(temp->val)){
                temp=temp->next;
                prev->next=NULL;

            }
            else{
                prev->next=temp;
                prev=temp;
                temp=temp->next;
            }
        }
        return dummy->next;
    }
};
