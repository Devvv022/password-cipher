class Solution {
public:
    long long maxPairStrength(vector<int>& nums) {
        long long max=INT_MIN;
        long long prod;
        int div;
        int n=nums.size();
        long long sq;
        for(int i=0;i<nums.size()-1;i++){
            for(int j=i+1;j<n;j++){
                if(nums[i]==0 && nums[j ]==0)continue;
                prod=(long long)nums[i]*nums[j];
                div=gcd(nums[i],nums[j]);
                sq=(long long)div*div;
                if((prod/sq)> max){
                    max=((prod/sq));
                }
                
                
            }
        }
        return max;
        
    }
};
