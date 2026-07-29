class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int s=0;
        int l=nums.size()-1;
        int mid= s+(l-s)/2;
        while(s<l){
            if(nums[mid  ]<target ){
                s=mid+1;
            }
            else if(nums[mid] > target){
                l=mid;
            } else{
                return mid;
            }mid= s+(l-s)/2; 
        }
        if(nums[s]<target)
        return s+1;
        else return s;
    }
};
