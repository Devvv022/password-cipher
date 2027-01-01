class Solution {
    private:
    void dfs(vector<vector<int>> &image, int row, int col, int color, vector<vector<int>> &ans,int delrow[],int delcol[],int inicolor ){
        ans[row][col]=color;
        for(int i=0;i<4;i++){
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];
            if(nrow>=0 && ncol>=0 && nrow<image.size() && ncol<image[0].size() && ans[nrow][ncol]!=color && image[nrow][ncol]==inicolor ){
                dfs(image,nrow,ncol,color,ans,delrow,delcol,inicolor);
            }
        }
    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {

        int inicolor=image[sr][sc];
        vector<vector<int>> ans=image;
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};

        dfs(image,sr,sc,color,ans,delrow,delcol,inicolor);
        return ans;
    }
};
