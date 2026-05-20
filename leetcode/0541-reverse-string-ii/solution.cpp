class Solution {
public:
    string reverseStr(string s, int k) {
        int lim = s.length() / (2 * k);
        for (int j = 0; j < lim; j++) {
            int st = 2 * k * j;
            int l = 2 * k * j + k - 1;
            while (st < l) {
                swap(s[st], s[l]);
                st++;
                l--;
            }
        }
        if ((s.length() % (2 * k)) < k) {
            int st1 = 2 * k * lim;
            int l1 = s.length() - 1;
            while (st1 < l1) {
                swap(s[st1], s[l1]);
                st1++;
                l1--;
            }
        }
        if ((s.length() % (2 * k)) < 2 * k && (s.length() % (2 * k)) >= k) {
            int st2 = 2 * k * lim;
            int l2 = 2 * k * lim + k - 1;
            while (st2 < l2) {
                swap(s[st2], s[l2]);
                st2++;
                l2--;
            }
        }
        return s;
    }
};
