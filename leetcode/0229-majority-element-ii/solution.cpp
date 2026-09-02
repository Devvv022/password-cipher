class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> v;
        int n=nums.size();
        unordered_map<int,int> mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        for(int j=0;j<nums.size();j++){
            if(mpp[nums[j]]>n/3){
                v.push_back(nums[j]);
                mpp[nums[j]]=-1;
            }
        }
        return v;
    }
};
