class Solution {
public:
    bool isPowerOfThree(int n) {
        if (n<=0){
            return false;
        }
        while (n!=0){
            if (n==1){
                break;
            }
            if (n%3==1 || n%3==2 ){
                return false ;
                break;
            }
            n=n/3;

        }
        return true;
        
    }
};
