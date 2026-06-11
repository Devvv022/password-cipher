class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        int j=1;
        int i=0;
        
        while(j<n){
            if(j<n &&nums[i]==nums[j]){
                j++;
            }
            else if (j<n && nums[i]!=nums[j]){ i++;
                nums[i]=nums[j];
               
                j++;
            }

        }
        return i+1;
    }
};
