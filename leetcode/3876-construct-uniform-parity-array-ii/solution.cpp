class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int minm=INT_MAX;
        int even=0;
        int odd=0;
        for(int i=0;i<nums1.size();i++){
            if(nums1[i]<minm)
            minm=nums1[i];
            if(nums1[i]%2==0)
            even =1;
            if(nums1[i]%2!=0)
            odd =1;
            
            
        }
        if (minm%2==0  && odd==1){
            
            return false;
        
        }else if(minm%2==0 && odd==0){
            return true;
        }else if(minm%2!=0 ){ 
        return true;
        }
        
        
        
            
        
        return true;
        
    }
};
