class Solution {
    int ans(vector<int> v){
         int n = v.size();
        stack<int> st;
        int maxm = 0;
        int h=0;
        for (int i = 0; i < n; i++) {
            if (st.empty()) {
                st.push(i);
            } else {
                while (!st.empty() && v[i] < v[st.top()]) {
                    h = v[st.top()];
                    st.pop();
                    if (st.empty()) {
                        maxm = max(maxm, (i + 1 - 1) * h);

                    } else {
                        maxm = max(maxm, (i - st.top() - 1) * h);
                    }
                }
                st.push(i);
            }
        }
        while (!st.empty()) {
            h = v[st.top()];
            st.pop();
            if (!st.empty()) {
                maxm = max(maxm, (n - st.top() - 1) * h);
            } else {
                maxm = max(maxm, (n)*h);
            }
        }
        return maxm;
    }
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>> v(m, vector<int>(n));

        for (int j = 0; j < n; j++) {
            int sum = 0;

            for (int i = 0; i < m; i++) {
               
                if (matrix[i][j] == '0') {
                    sum = 0;
                }else sum++;
                v[i][j] = sum;
            }
        }
       int maxm=0;
       for(int k=0;k<m;k++){
        maxm=max(maxm,ans(v[k]));
       }
       return maxm;
    }
};
