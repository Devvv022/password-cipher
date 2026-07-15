class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count = 0;
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum = nums[i];
            if (nums[i] == k) {
                count++;
            }
            for (int j = i + 1; j < nums.size(); j++) {
                if (sum + nums[j] == k) {
                    count++;
                }
                sum += nums[j];
                
            }
        }
        return count;
    }
};
