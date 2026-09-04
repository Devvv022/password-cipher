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
    TreeNode* Tree(vector<int>& inorder, vector<int>& postorder, int instart,
                   int inend, int index) {
        if (instart > inend) {
            return NULL;
        }
        TreeNode* root = new TreeNode(postorder[index]);
        int pos = find(postorder[index], instart, inend, inorder);

         root->right = Tree(inorder, postorder, pos + 1, inend,
                           index-1);
        root->left = Tree(inorder, postorder, instart, pos - 1, index -(inend-pos) -1);
       
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        return Tree(inorder, postorder, 0, inorder.size() - 1,
                    postorder.size() - 1);
    }
};
