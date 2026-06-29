class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        vector<int> v;
        int n=asteroids.size();
        for(int i=0;i<n;i++){
            if(st.empty()){
                st.push(asteroids[i]);
            }
            else{
                if((st.top()*asteroids[i])>0){
                    st.push(asteroids[i]);
                }
                else{
                    if(asteroids[i]<0){
                        while(!st.empty() && (st.top()*asteroids[i])<0 && abs(asteroids[i])>st.top()){
                            st.pop();
                        }
                       if(!st.empty() && (st.top()*asteroids[i])<0 && abs(asteroids[i])<st.top()){
                        continue;
                       }else if(!st.empty() && (st.top()*asteroids[i])<0 && abs(asteroids[i])==st.top()){
                        st.pop();
                        continue;
                       }
                           
                        st.push(asteroids[i]);
                    } 
                    else{st.push(asteroids[i]);}
                }
            }
        }
       
        while(!st.empty()){
            v.push_back(st.top());
            st.pop();
        }
        int s=v.size();
        vector<int> rev(s);
        for(int i=0;i<s;i++){
            rev[i]=v[s-i-1];
        }
        return rev;
    }
};
