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
    vector<int> largestValues(TreeNode* root) {
        vector<int> v;
        if(root==NULL){
            return v ;
        }
        queue<TreeNode*> q;
        
        q.push(root);
        int maxm=INT_MIN;
        while(!q.empty()){
            int n=q.size();
            maxm=INT_MIN;
            for(int i=0;i<n;i++){
                TreeNode* curr=q.front();
                q.pop();
                if(curr->left){
                    q.push(curr->left);

                }
                if(curr->right){
                    q.push(curr->right);
                }
                if(maxm<curr->val){
                    maxm=curr->val;
                }
                


            }
            v.push_back(maxm);
        }
        return v;
    }
};
