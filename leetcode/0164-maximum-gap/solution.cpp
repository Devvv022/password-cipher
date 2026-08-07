class Solution {
public:
    int maximumGap(vector<int>& nums) 
    {
      
        map<int , bool> mpp;
        for(int i=0;i<nums.size();i++)
        {
            mpp[nums[i]]=1;

        }
        int maxi=0;
        bool check=0;
        int a=0;
        for(auto it : mpp)
        {
            if(check==0)
            {
                a=it.first;
                check=1;
            }
            else
            {
                if(maxi<it.first-a) maxi=it.first-a;
                a=it.first;
            }
        }
        return maxi;
    }
};
