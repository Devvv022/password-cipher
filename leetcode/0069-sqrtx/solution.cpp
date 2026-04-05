class Solution {
public:
    int mySqrt(int x) {
        int s=0;
        int l=x;
        int ans;
         long long mid=s+(l-s)/2;
         if (x==0){
            return 0;
         }
        while(s<=l){
            if(mid*mid >x){
            l=mid-1;

            }
            if(mid*mid <x ){
            ans= mid;
            s=mid+1;

            }
            
            if(mid*mid ==x){

                return mid;
            }
           
            mid=s+(l-s)/2;

        }
        return ans;

    }
};
