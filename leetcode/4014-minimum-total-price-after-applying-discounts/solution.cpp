class Solution {
public:
    double minPrice(vector<int>& prices, vector<int>& discounts) {
        sort(prices.begin(),prices.end());
        sort(discounts.begin(),discounts.end());
        int m=prices.size()-1;
        int n=discounts.size()-1;
        double ans=0;
        while(m>=0 && n>=0){
            ans+=(prices[m]*(100-discounts[n])/100.0);
            m--;
            n--;
            
            
        }
        while(m>=0){
            ans+=prices[m];
            m--;
        }
        return ans;
    }
};
