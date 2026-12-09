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
void inorder(TreeNode* root,long long & prev,long long &diff){
    if(!root)
    return;

    inorder(root->left,prev,diff);

    if(abs(prev-root->val)<diff){
        diff=abs(prev-root->val);
    }
    prev=root->val;

    inorder(root->right,prev,diff);
}
    int getMinimumDifference(TreeNode* root) {
        long long prev=INT_MIN;
        long long diff=INT_MAX;

        inorder(root,prev,diff);
        return diff;
        
    }
};
