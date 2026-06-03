class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> v;
        int r1 = 0;
        int r2 = matrix.size() - 1;
        int c1 = 0;
        int c2 = matrix[0].size() - 1;
       
        while (r1 <= r2 && c1 <= c2) {
            for (int i = c1; i <= c2; i++) {
                v.push_back(matrix[r1][i]);
            }

            for (int j = r1 + 1; j <= r2; j++) {
                v.push_back(matrix[j][c2]);
            }

            if (r1 < r2) {
                for (int k = c2-1; k >= c1; k--) {
                    v.push_back(matrix[r2][k]);
                }
            }

            if (c1 < c2) {
                for (int l = r2-1; l > r1; l--) {
                    v.push_back(matrix[l][c1]);
                }
            }
            r1++;
            r2--;
            c1++;
            c2--;
        }
        

        return v;
    }
};
