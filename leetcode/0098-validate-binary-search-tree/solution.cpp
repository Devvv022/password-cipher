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
void inorder(TreeNode* root,bool &ans,long long &prev){
    
    
    if(!root){
        return ;

    }

    inorder(root->left,ans,prev);
    if(prev>=root->val){
        ans=false;
        
    }
    else
    prev=root->val;
    
    inorder(root->right,ans,prev);
}
    bool isValidBST(TreeNode* root) {
        if(!root->left && !root->right){
            return true;
        }
        // bool ans=true;
        // if(!root){
        //      return ans;
        // }
       long long prev = LLONG_MIN;
       bool ans=true;

        inorder(root,ans,prev);
        
        return ans;
    }
};
