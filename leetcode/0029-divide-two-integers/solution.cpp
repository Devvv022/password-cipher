class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == INT_MIN && divisor == -1) return INT_MAX;
        if (dividend == INT_MIN && divisor == 1) return INT_MIN;
        bool sign=true;
        if(dividend > 0 && divisor<0) sign=false;
        if(dividend < 0 && divisor>0) sign=false;
        long long a=abs((long long) dividend);
        long long b= abs((long long) divisor);
        long long ans=0;
        int count;
        while(a>=b){
            count=0;
            while(a>=b){
                b=b*2;
                count++;
            }
            ans+=1<<(count-1);
            a=a-(b/2);
            b= abs((long long) divisor);
        }
if(!sign){
    ans*=-1;
}
        return (int)ans;
    }
};
