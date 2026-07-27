/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> v;
        if (root == NULL) {
            return v;
        }

        queue<TreeNode*> q;

        TreeNode* curr;
        int level = 0;
        q.push(root);
        
        while (!q.empty()) {
            vector<int> ans;

            int n = q.size();
            for (int i = 0; i < n; i++) {
                curr = q.front();
                q.pop();
                ans.push_back(curr->val);
                if(curr->left)
                q.push(curr->left);
                if(curr->right)
                q.push(curr->right);
            }
            if (level % 2 == 1) {
                reverse(ans.begin(), ans.end());
            }
            level++;
            v.push_back(ans);
        }
        return v;
    }
};
