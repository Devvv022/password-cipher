class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int i= digits.size()-1;
        while(i>=0){
            if(digits[i]!=9){
            digits[i]++;
            break;
        }
        else if(digits[i]==9 ){
            while(digits[i]==9 && i!=0){
            digits[i]=0;
            i--;

            }
        }
        if(i==0 && digits[i]==9){
             digits[i]=0;
            digits.insert(digits.begin() , 1);
            break;
        }

        }
        return digits;
        
    }
};
