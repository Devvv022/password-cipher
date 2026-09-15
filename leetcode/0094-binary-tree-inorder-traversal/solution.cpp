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
     void inOrder(TreeNode* root,vector<int> &v){
        if(root==NULL){
            return;
        }
        
        inOrder(root->left , v);
        v.push_back(root->val);
        inOrder(root->right ,v);
    }
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        while(root){
            if(!root->left){
                ans.push_back(root->val);
                root=root->right;
            }
            else{
                TreeNode* curr=root->left;
                while(curr->right && curr->right!=root){
                    curr=curr->right;
                }
                if(curr->right==NULL){
                    curr->right=root;
                    root=root->left;

                }
                else{
                    curr->right=NULL;
                    ans.push_back(root->val);
                    root=root->right;
                }

            }
        }
        return ans;
    }
};
