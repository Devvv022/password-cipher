class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int cnt[101];
        for (int i = 0; i <= 100; i++) {
            cnt[i] = 0;   
        }

        for (int i = 0; i < nums.size(); i++) {
            if (i == 0 || nums[i] != nums[i - 1]) {
                cnt[nums[i]] = cnt[nums[i]] + 1;
            }
        }

        int ans = 0;
        for (int i = 0; i <= 100; i++) {
            if (cnt[i] == 1) {
                ans = ans + 1;
            }
        }

        return ans;
    }
};
