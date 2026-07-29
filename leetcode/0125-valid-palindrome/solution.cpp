class Solution {
public:
    bool isPalindrome(string s) {
        string st;
        int n=s.length();
        for (int i=0;i<n;i++){
            if(s[i]>='A' && s[i]<='Z'){
                st.push_back(s[i]+32);
                
            }else if(s[i]>='a' && s[i]<='z'){
                st.push_back(s[i]);
            } else if(s[i]>='0' && s[i]<='9'){
                st.push_back(s[i]);
            }
            else{
                continue;
            }
        }
        int m=st.length();
        int i=0;
        int l=m-1;
        while(i<l){
            if(st[i]!=st[l])return false;
            i++;
            l--;
        }
        return true;
        
    }
};
