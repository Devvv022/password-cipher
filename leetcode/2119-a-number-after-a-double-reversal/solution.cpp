class Solution {
public: int reverse(int num){
       
        int reversenum =0;
         while(num!=0){
            reversenum=reversenum*10+(num%10);
            num=num/10;}
            return reversenum;
        }
    bool isSameAfterReversals(int num) {
       
       int reverse1= reverse (num);
       int reverse2=reverse(reverse1);
       if (num==reverse2){
        return true;
       }
       else{return false;}
        
    }
};
