class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        if(nums.size()==1){
            return nums[0];
        }
        int sum = 0;
        int maxs = nums[0];
        for (int i = 0; i < nums.size(); i++) {

            if (sum < 0 && nums[i] >= sum) {
                sum = nums[i];
                if (sum > maxs) {
                    maxs = sum;
                }
                continue;
            }
           
            sum += nums[i]; if (sum > maxs) {
                maxs = sum;
            }
        }
        return maxs;
    }
};
