class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int curr=0;
        int count=0;
       
        int j=0;
        while(j<nums.size()){
            if(nums[j]==1){
                count++;
                j++;
            }
            else{
                if(count>curr){
                curr=count;}
                count =0;
               while(j<nums.size() && nums[j]!=1){
                j++;
                
               }
            }
        }
        if(count>curr){
            return count;
        }
        return curr;
    }
};
