class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int sumodd=n*n;
        int sumeven=n*(n+1);
        while(sumodd!=sumeven){
            if(sumodd>sumeven){
                sumodd=sumodd-sumeven;
            }if(sumodd<sumeven){
                sumeven=sumeven-sumodd;
            }
        }
        return sumodd;
    }
};
