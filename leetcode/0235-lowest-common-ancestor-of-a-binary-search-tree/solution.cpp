/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:

void find(TreeNode* root,TreeNode* &ans,TreeNode* &p,TreeNode* &q){

    if(!root){
        return;
    }
    if (p->val < root->val && q->val < root->val) {
        find(root->left, ans, p, q);
    } else if (p->val > root->val && q->val > root->val) {
        find(root->right,ans , p, q);
    } else{
        ans=root;
        return ;}


}

    
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        
        TreeNode* ans(0);

        find(root,ans,p,q);
        return ans;
        

    }
};
