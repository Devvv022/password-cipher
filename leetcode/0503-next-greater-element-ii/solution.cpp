class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {

        int n = nums.size();
        vector<int> v(n);
        stack<int> st;
        for (int i = 2 * n - 1; i >= 0; i--) {

            if (i < n) {

                while (!st.empty() && nums[i % n] >= st.top()) {
                    st.pop();
                }
                if (!st.empty()) {
                    v[i % n] = st.top();
                } else {
                    v[i % n] = -1;
                }

                st.push(nums[i % n]);
            } else {
                if (!st.empty()) {
                    st.push(nums[i % n]);
                } else {
                    while (!st.empty() && nums[i % n] >= st.top()) {
                        st.pop();
                    }
                    st.push(nums[i % n]);
                }
            }
        }
        return v;
    }
};
