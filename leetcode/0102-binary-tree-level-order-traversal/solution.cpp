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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> v;
        if(!root){
            return v;
        }
        TreeNode* curr = root;
        
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            vector<int> ans;
            int levelsize = q.size();
            for (int i = 0; i < levelsize; i++) {
                curr = q.front();
                ans.push_back(curr->val);
                q.pop();
                if (curr->left) {
                    q.push(curr->left);
                }
                if (curr->right) {
                    q.push(curr->right);
                }
            }
            v.push_back(ans);
        }
        return v;
    }
};
