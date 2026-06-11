class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
       int ct=0;
       int el=nums[0];
       for(int i=0;i<nums.size();i++){
         if(ct==0){
            el=nums[i];
            ct=0;
            
        }
        if(nums[i]==el){
            ct++;
        }
        else{
            ct--;
        }
       
       }
       return el;
    }
};
