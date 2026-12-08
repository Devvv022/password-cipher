class Solution {
public:
    TreeNode* findmax(TreeNode* root) {
        while (root->right) root = root->right;
        return root;
    }

    TreeNode* deleteNode(TreeNode* root, int key) {
        if (!root) return nullptr;              
        if (key < root->val) {
            root->left = deleteNode(root->left, key);
        }
        else if (key > root->val) {
            root->right = deleteNode(root->right, key);
        }
        else {
            if (!root->left && !root->right) {
                delete root;
                return nullptr;
            }
            else if (!root->right) {
                TreeNode* temp = root->left;
                delete root;
                return temp;
            }
            else if (!root->left) {
                TreeNode* temp = root->right;
                delete root;
                return temp;
            }
            else {
                TreeNode* maxm = findmax(root->left);       
                root->val = maxm->val;                       
                root->left = deleteNode(root->left, maxm->val); 
            }
        }
        return root;                           
    }
};
