class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int> v;
        sort(nums.begin(),nums.end());
        int s=0;
        int a,b;
        for(int i=0;i<nums.size();i++){
           s+=nums[i];
        }
        for(int i=0;i<nums.size();i++){
            if( nums[i]==nums[i+1]){
             b=nums[i];   
             v.push_back(nums[i]);
            break;


            }
        }
        a=((nums.size()*(nums.size()+1))/2)-s+b;
        if(a<0)
       { a=a*(-1);}
        v.push_back(a);

        return v;
    }
};
