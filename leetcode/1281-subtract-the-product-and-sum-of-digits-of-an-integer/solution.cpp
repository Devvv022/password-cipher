class Solution {
public:
    int subtractProductAndSum(int n) {
        int a=1;
        int b=0;

        while(n!=0){
            int last=n%10;
            a=a*last;
            b=b+last;

            n=n/10;
        }
int diff= a-b;
return diff;
        
    }
};
