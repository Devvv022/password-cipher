class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j <= i; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }
        for (int k = 0; k < n; k++) {
            int st = 0;
            int l = n-1;
            while (st<=l) {
                swap(matrix[k][st], matrix[k][l]);
                st++;
                l--;
            }
        }
        return;
    }
};
