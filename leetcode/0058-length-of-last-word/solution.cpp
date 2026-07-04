class Solution {
public:
    int lengthOfLastWord(string s) {
        int n=s.length();
        int b=0;
        int l=0;

        for(int i=0;i<n-1;i++){
            if(s[i]==' ' && s[i+1]!=' '){
                b=i+1;
            }if((s[i]!=' ' && s[i+1]==' ')){
                l=i;
            }

        }
        if(s[n-1]!=' '){
            l=n-1;
        }
        return l-b+1;

        
    }
};
