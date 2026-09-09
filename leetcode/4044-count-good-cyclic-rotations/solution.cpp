class Solution {
public:
    int countGoodRotations(vector<int>& nums) {
       

        int n = nums.size();
        int m = n / 2;
        
        long long total = 0;
        for (int x : nums) total += x;
        
        vector<int> v = nums; 
        
        long long windowSum = 0;
        for (int i = 0; i < m; i++)
            windowSum += v[i];
        
        int count = 0;
        if (2 * windowSum > total) count++;
        
        for (int p = 1; p < n; p++) {
            int removeIdx = p - 1;
            int addIdx = (p + m - 1) % n;
            windowSum -= v[removeIdx];
            windowSum +=v[addIdx];
            
            if (2 * windowSum > total) count++;
        }
        
        return count;
    
    }
};
