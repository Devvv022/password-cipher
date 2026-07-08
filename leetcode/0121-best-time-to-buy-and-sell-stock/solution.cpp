class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minm=0;
        int profit=0;
        int n=prices.size();
        for(int i=0;i<n;i++){
            if (prices[i]<=prices[minm]){
                minm=i;
            }
            if(prices[i]-prices[minm]>profit){
                profit =prices[i]-prices[minm];
            }
        }
        return profit;
    }
};
