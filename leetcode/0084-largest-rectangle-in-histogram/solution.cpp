class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st;
        int maxm = 0;
        int h=0;
        for (int i = 0; i < n; i++) {
            if (st.empty()) {
                st.push(i);
            } else {
                while (!st.empty() && heights[i] < heights[st.top()]) {
                    h = heights[st.top()];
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
            h = heights[st.top()];
            st.pop();
            if (!st.empty()) {
                maxm = max(maxm, (n - st.top() - 1) * h);
            } else {
                maxm = max(maxm, (n)*h);
            }
        }
        return maxm;
    }
};
