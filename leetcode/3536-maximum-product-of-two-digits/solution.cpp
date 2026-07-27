class Solution {
public:
    int maxProduct(int n) {
        int fis=INT_MIN;
        int sec=INT_MIN;
        while(n!=0){
            if(n%10>=fis){
                sec=fis;
                fis=n%10;
            }else if(n%10<=fis && n%10>=sec){
                sec=n%10;
                
            }
            n=n/10;
        }
        return fis*sec;

        
    }
};
