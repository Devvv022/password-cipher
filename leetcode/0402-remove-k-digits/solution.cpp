class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<int> st;
        int n=num.length();
        int count=0;
        string s(n-k,'0');
        for(int i=0;i<n;i++){
            if(st.empty()){
                st.push(num[i]);
            }
            else{
                if(num[i]>=st.top()){
                    st.push(num[i]);
                }
                else{
                    while(!st.empty() && num[i]<st.top() && count!=k){
                        st.pop();
                        count++;

                    }st.push(num[i]);
                }
            }
        }
        while(count!=k){
            st.pop();
            count++;
        }
        int i=0;
        while(!st.empty()){
            s[i]=st.top();
            i++;
            st.pop();
        }
        reverse(s.begin(),s.end());
        
        while(s[0]=='0'){
            s.erase(0, 1);
            
        }
        if(s.empty()){
            s.push_back('0');
        }

        return s;
    }
};
