class Solution {
public:
    bool check(vector<int>& nums) {
        int pivot=0;
        int n=nums.size();
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]>nums[i+1]){
                pivot=i+1;
                break;
                
            }
        }
        for(int i=pivot;i<pivot+nums.size()-1;i++){
            if(nums[i%n]>nums[(i+1)%n]){
                return false;
            }
        }
return true;
    }    
};
