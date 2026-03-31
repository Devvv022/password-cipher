class Solution {
public:
    int search(vector<int>& nums, int target) {
        int start=0;
        int end=nums.size()-1;
        int mid =(start + end)/2;
        while(start <= end){
            if(target>nums[mid]){
                start=mid+1;
                mid=(start+end)/2;

            }
            if(target<nums[mid]){
                end=mid-1;
                mid=(start + end)/2;


            }
            if (target==nums[mid]){
                return mid;
            }
            
        }
        return -1;
    }
};
