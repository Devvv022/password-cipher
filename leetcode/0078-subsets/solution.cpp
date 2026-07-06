class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        int num = 1 << n;
        vector<int> subset;
        vector<vector<int>> ans;
        for (int i = 0; i < num; i++) {
            subset = {};
            for (int j = 0; j < n; j++) {
                if (i & 1 << j) {
                    subset.push_back(nums[j]);
                }
            }
            ans.push_back(subset);
        }
        return ans;
    }
};
