class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        vector<int > v;
        int maxm=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            maxm=max(maxm,nums[i]);
            v.push_back(gcd(nums[i],maxm));

        }
        sort(v.begin(),v.end());
        int i=0;
        int l=n-1;
        long long sum=0;

        while(i<l){
            sum+=gcd(v[i],v[l]);
            i++;
            l--;

        }

        return sum;
    }
};
