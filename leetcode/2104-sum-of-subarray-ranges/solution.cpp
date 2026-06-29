class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        stack<int> st1;
        vector<int> nse(n);
        for(int i=n-1;i>=0;i--){
            while(!st1.empty() && nums[st1.top()]>=nums[i]){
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
            while(!st2.empty() && nums[st2.top()]>nums[i]){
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
        
        stack<int> st3;
        vector<int> nge(n);
        for(int i=n-1;i>=0;i--){
            while(!st3.empty() && nums[st3.top()]<=nums[i]){
                st3.pop();
            }
            if(st3.empty()){
               nge[i]=n;
                st3.push(i);
            }
            else{
               nge[i]=st3.top();
                st3.push(i);
            }
        }
        stack<int> st4;
        vector<int> pge(n);
        for(int i=0;i<n;i++){
            while(!st4.empty() && nums[st4.top()]<nums[i]){
                st4.pop();
            }
            if(st4.empty()){
                pge[i]=-1;
                st4.push(i);
            }
            else{
               pge[i]=st4.top();
                st4.push(i);
            }
        }
        long long maxm;
         long long minm;
         long long sum=0;
        for(int i=0;i<n;i++){
            minm=1LL *(nse[i]-i)*(i-pse[i])*nums[i];
            maxm=1LL *(nge[i]-i)*(i-pge[i])*nums[i];
            sum+=(maxm-minm);
        }
        return sum;
    }
};
