class Solution {
public:
    int largestInteger(int n, int s) {
        int ans=0;
        if(s>9*n){
            return -1;
        }
        vector<int > v(n,0);
        int i=0;
        while( i<n && s>=9){
            
            v[i]=9;
            i++;
            s-=9;
            
        }
        if(i<n)
        v[i]=s;
        int prod=1;
        for(i=n-1;i>=0;i--){
            ans=ans+prod*v[i];
            prod*=10;
        }
        
        return ans;
        
    }
};
