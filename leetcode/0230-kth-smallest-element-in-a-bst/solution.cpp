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
    int inorder(TreeNode* root, long long& minm, int& count) {
        if (!root) {
            return minm;
        }

        inorder(root->left,minm,count);
        if (count) {
            minm = root->val;
            count -= 1;
        } else
            return minm;
        inorder(root->right,minm,count);
        return minm;
    }
    int kthSmallest(TreeNode* root, int k) {
        int count = k;
        long long minm = INT_MAX;
        int ans = inorder(root, minm, count);

        return ans;
    }
};
