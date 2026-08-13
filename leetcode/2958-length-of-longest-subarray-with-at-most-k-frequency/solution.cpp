class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        int n = nums.size();
        int l =0 ;
        int r =0 ;
        int ans = 0;
        map<int,int> mpp ;
        while(r<n && l<=r){
            if(mpp[nums[r]]+1<=k){
                mpp[nums[r]]++;
            }
            else{
                ans = max(ans, r-l);
                while(l<=r && mpp[nums[r]]+1 > k){
                    mpp[nums[l]]--;
                    l++;
                }
                mpp[nums[r]]++;
                
            }
            r++;
        }
        ans = max(ans, r-l);
        return ans;
    }
};
