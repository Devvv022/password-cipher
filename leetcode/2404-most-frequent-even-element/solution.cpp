class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {

        unordered_map<int, int> mpp;
        int n = nums.size();
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] % 2 != 0) {
                continue;
            } else {
                mpp[nums[i]]++;
            }
        }
        int max = -1;
        int maxe = -1;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] % 2 != 0) {
                continue;
            } else {
                if (mpp[nums[i]] > max) {
                    max = mpp[nums[i]];
                    maxe = nums[i];
                } else if (mpp[nums[i]] == max && nums[i] < maxe) {
                    maxe = nums[i];
                }
            }
        }
        return maxe;
    }
};
