/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
int inorder(TreeNode* root,long long & prev,long long & minm){
    if(!root)
    return prev;

    inorder(root->left,prev,minm);
    if(minm>abs(root->val-prev)){
        minm=abs(root->val-prev);
        
    }
    prev=root->val;
    inorder(root->right,prev,minm);

    return minm;

}
    int minDiffInBST(TreeNode* root) {

        long long minm=INT_MAX;
        long long prev=INT_MIN;
        return inorder(root,prev,minm);
        

        
    }
};
