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
struct compare {
    bool operator()(ListNode* a, ListNode* b) { return a->val > b->val; }
};
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode* ans;

        priority_queue<ListNode*, vector<ListNode*>, compare> p;

        for (int i = 0; i < lists.size(); i++) {

            if (lists[i])
                p.push(lists[i]);
        }
        if (p.empty()) {
            return nullptr;
        }
        ans = p.top();
        p.pop();
        if (p.empty()) {
            return ans;
        }if (ans->next)
    p.push(ans->next);
        

        ListNode* temp = ans;
        while (!p.empty()) {
            temp->next = p.top();
            p.pop();
            temp = temp->next;
            if (temp->next)
                p.push(temp->next);
        }
        return ans;
    }
};
