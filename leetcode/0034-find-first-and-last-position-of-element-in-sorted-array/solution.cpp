class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int s=0;
        int l=nums.size()-1;
        int m ;
       
         vector<int> c={-1,-1};
        while(s<=l){
               m=s+(l-s)/2;
            if (nums[m]<target){
                s=m+1;
            }
            else if(nums[m]>target){
                l=m-1;
            }
            else {
                c[0]=m;
                l=m-1;
                
            }
         
            
        } s=0;
        l=nums.size()-1;
        
      
         while(s<=l){
               m=s+(l-s)/2;
            if (nums[m]<target){
                s=m+1;
            }
            else if(nums[m]>target){
                l=m-1;
            }
            else{
                c[1]=m;
                s=m+1;
                
            }
            
            
            
        }
        return c;
      
       
    }
};
