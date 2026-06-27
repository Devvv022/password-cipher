class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        stack<int> st1;
        vector<int> nse(n);
        for(int i=n-1;i>=0;i--){
            while(!st1.empty() && arr[st1.top()]>=arr[i]){
                st1.pop();
            }
            if(st1.empty()){
               nse[i]=n;
                st1.push(i);
            }
            else{
               nse[i]=st1.top();
                st1.push(i);
            }
        }
        stack<int> st2;
        vector<int> pse(n);
        for(int i=0;i<n;i++){
            while(!st2.empty() && arr[st2.top()]>arr[i]){
                st2.pop();
            }
            if(st2.empty()){
                pse[i]=-1;
                st2.push(i);
            }
            else{
               pse[i]=st2.top();
                st2.push(i);
            }
        }
        long long sum=0;
       long long total=0;
       int modulo=(int)(1e9+7);
        for(int i=0;i<arr.size();i++){
            sum = (1LL * (nse[i]-i) * (i-pse[i]) * arr[i]) % modulo;
            total=(total+sum)%modulo;
        }
        
       
        return total%modulo;
    }
};
