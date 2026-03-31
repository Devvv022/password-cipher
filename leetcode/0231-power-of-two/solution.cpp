class Solution {
public:
    bool isPowerOfTwo(int n) {
        if (n<=0){
            return false;
        }
        while (n!=0){
            if (n==1){
                break;
            }
            if (n%2==1){
                return false ;
                break;
            }
            n=n/2;

        }
        return true;
        
    }
};
