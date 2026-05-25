class Solution {
public:
    int maxDistance(vector<int>& nums1, vector<int>& nums2) {
        int max=-1;
        int ans =0;
       for(int i=0;i<nums1.size();i++){

        int target = nums1[i];
        int s=0;
        int l=nums2.size()-1;
        int mid = s+(l-s)/2;
        while (s<=l){
            if (target <= nums2[mid]){
                ans=mid;
                s=mid+1;
            }
            else if(target > nums2[mid]){
                l=mid-1;
            }
            
            mid = s+(l-s)/2;
        }
        if (max<=ans - i  && i<=ans){
            max=ans-i;
        }

       }
       return max;

        
    }
};
