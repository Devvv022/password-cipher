class Solution {
public:
    bool isPalindrome(int x) {
        long long a=0;
        int n=x;
    if ( x<0){
        return false;
    }
        while(n!=0){
            a=a*10+n%10;
            n=n/10;

        }
        if(a==x){
            return true;
        }
        else if( a!=x ){
            return false;
        }
        return {};
    } 
};
