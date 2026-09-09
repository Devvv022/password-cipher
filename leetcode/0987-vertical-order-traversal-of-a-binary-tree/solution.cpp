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
void find(TreeNode* root,int pos,int &r,int &l){
    if(!root){
        return ;
    }
    r=max(r,pos);
    l=min(l,pos);
    find(root->left,pos-1,r,l);
    find(root->right,pos+1,r,l);
}

static bool cmp(pair<int,int> a, pair<int,int> b){
    if(a.first!=b.first) return a.first<b.first;
    return a.second<b.second;
}

    vector<vector<int>> verticalTraversal(TreeNode* root) {
        int r=0;
        int l=0;
        find(root,0,r,l);
        vector<vector<pair<int,int>>> positive(r+1); 
        vector<vector<pair<int,int>>> negative(abs(l)+1);

        queue<TreeNode*> q;
        queue<int> index;
        queue<int> rowQ;
        q.push(root);
        index.push(0);
        rowQ.push(0);
        while(!q.empty()){
            TreeNode* temp=q.front();
            q.pop();
            int pos=index.front();
            index.pop();
            int row=rowQ.front();
            rowQ.pop();

            if(pos>=0){
                positive[pos].push_back(make_pair(row,temp->val));
            }
            else{
                negative[abs(pos)].push_back(make_pair(row,temp->val));
            }
            if(temp->left){
                q.push(temp->left);
                index.push(pos-1);
                rowQ.push(row+1);
            }
            if(temp->right){
                q.push(temp->right);
                index.push(pos+1);
                rowQ.push(row+1);
            }
        }

        
        for(int i=0;i<negative.size();i++){
            sort(negative[i].begin(), negative[i].end(), cmp);
        }
        for(int i=0;i<positive.size();i++){
            sort(positive[i].begin(), positive[i].end(), cmp);
        }

        vector<vector<int> > ans;
        for(int i=(int)negative.size()-1;i>0;i--){
            vector<int> col;
            for(int j=0;j<negative[i].size();j++){
                col.push_back(negative[i][j].second);
            }
            ans.push_back(col);
        }
        for(int i=0;i<positive.size();i++){
            vector<int> col;
            for(int j=0;j<positive[i].size();j++){
                col.push_back(positive[i][j].second);
            }
            ans.push_back(col);
        }

        return ans;
        
    }
};
