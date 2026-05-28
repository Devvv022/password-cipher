class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int s = 0;
        int l = m * n - 1;
        int mid = s + (l - s / 2);
        while (s <= l) {
            if (target > matrix[mid / n][mid - ((mid / n) * n)]) {
                s = mid + 1;
            }
            if (target < matrix[mid / n][mid - ((mid / n) * n)]) {
                l = mid - 1;
            }
            if (target == matrix[mid / n][mid - ((mid / n) * n)]) {
                return true;
            }
            mid = s + (l - s / 2);
        }
        return false;
    }
};
