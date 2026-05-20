class Solution {
public:
    int findMin(vector<int>& nums) {
        int s=0;
        int l = nums.size()-1;
        int mid= s+(l-s)/2;
        while (s<l){
            if (nums[mid]> nums[l]){
                s=mid+1;
            }
            else{l=mid;}
            mid=s+(l-s)/2;
        }
        return nums[s];
    }
};
