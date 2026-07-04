class StockSpanner {
public:vector<int> v;
stack<pair<int,int>> st;
int ind=0;
int ans=0;
    StockSpanner() {
        

        
    }
    
    int next(int price) {
        if(st.empty()){
            st.push({price,ind});
            ans=ind;
            ind++;
            return ans+1;
           
        }
        else{
            if(price<st.top().first){
                st.push({price,ind++});
                return 1;
                

            }
            else{
                while(!st.empty() && price>=st.top().first){
                    st.pop();
                }
                if(!st.empty()){
                    ans=ind-st.top().second;
                    st.push({price,ind++});
                    return ans;

                }
                else{
                    ans=ind+1;
                    st.push({price,ind++});
                    return ans;
                }
            }
        }
        

        
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */
