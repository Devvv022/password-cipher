class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int curr = nums[0];
        vector<int> v;

        for (int i = 0; i < nums.size(); i++) {

            if (curr != nums[i]) {
                while(curr!=nums[i]){
                     v.push_back(curr);
                     curr++;
                }
               
            }
            curr++;
        }
        return v;
    }
};
