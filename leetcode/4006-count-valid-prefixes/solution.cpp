class Solution {
public:
    int countValidPrefixes(string s) {
        int n=s.length();
        int c1=0;
        int c2=0;
        int ans=0;
        for(int i=0;i<n;i++){
            if(s[i]=='0'){
                c1++;
            }
            else{
                c2++;
            }
            if((c1==c2) || (c1==c2+1) || (c2==c1+1)){
                ans++;
            }
        }
        return ans;
        
    }
};
