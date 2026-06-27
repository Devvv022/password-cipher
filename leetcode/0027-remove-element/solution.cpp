class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        if (nums.size() == 0) {
            return 0;
        }
        int s = 0;
        int l = nums.size() - 1;
        while (s <= l) {
            while (s<=l && nums[l] == val) {
                
                l--;
            }
            
            if (s<=l && nums[s] == val) {
                swap(nums[s], nums[l]);
                l--;
            }
            s++;
            
        }
       
        return l+1;
    }
};
