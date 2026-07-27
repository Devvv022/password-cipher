class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int first=INT_MIN;
        int sec=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>first){
                sec=first;
                first=nums[i];
                
            }
            else if(nums[i]>sec && nums[i]<=first){
                sec=nums[i];
            }
        }
        return (first-1)*(sec-1);
        
    }
};
