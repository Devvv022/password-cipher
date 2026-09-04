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
    int find(int value, int st, int l, vector<int> inorder) {
        for (int i = st; i <= l; i++) {
            if (inorder[i] == value) {
                return i;
            }
        }
        return 0;
    }
    TreeNode* Tree(vector<int>& inorder, vector<int>& preorder, int instart,
                   int inend, int index) {
        if (instart > inend) {
            return NULL;
        }
        TreeNode* root = new TreeNode(preorder[index]);
        int pos = find(preorder[index], instart, inend, inorder);

        root->left = Tree(inorder, preorder, instart, pos - 1, index + 1);
        root->right = Tree(inorder, preorder, pos + 1, inend,
                           index + (pos - instart) + 1);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        return Tree(inorder, preorder, 0, inorder.size() - 1, 0);
    }
};
