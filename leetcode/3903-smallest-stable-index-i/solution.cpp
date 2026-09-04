class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int minstable=INT_MAX;
        int maxm=INT_MIN;
        int minm=INT_MAX;
        int score;
        for(int i=0;i<nums.size();i++){
             minm=INT_MAX;
            for(int j=i;j<nums.size();j++){
                minm=min(minm,nums[j]);
            }
            maxm=max(maxm,nums[i]);
            score=maxm-minm;
            if(score<=k){
                minstable=min(minstable,i);
            }

        }
        if(minstable==INT_MAX){
            return -1;
        }

        return minstable;
    }
};
