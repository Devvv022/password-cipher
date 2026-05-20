class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        vector<int> arr(nums.size());
        for(int i=0;i<nums.size();i++){
            arr[i]=nums[i];
        }
        for(int i=0;i<nums.size();i++){
           nums[(i+k)%nums.size()]= arr[i];
        }
        return ;
    }
};
