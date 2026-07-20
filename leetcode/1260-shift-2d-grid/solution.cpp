class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) 
    {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int >> v(m,vector<int>(n,0));
        k=k%(m*n);
        int p=k%n;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                v[i][j]=grid[i][(j+n-p)%n];
            }
        }
        vector<vector<int >> ans(m,vector<int>(n,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                grid[j][i]=v[(j+m-(k+n-1)/n)%m][i];
            }
            k--;
        }
        return grid;
    }
};
