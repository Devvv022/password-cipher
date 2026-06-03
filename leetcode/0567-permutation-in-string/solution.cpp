class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int arr[26] = {0};
        for (int i = 0; i < s1.size(); i++) {
            int idx = s1[i] - 'a';
            arr[idx]++;
        }
        if (s2.size() >= s1.size()) {
            for (int j = 0; j < s2.size() - s1.size() + 1; j++) {
                int arr2[26] = {0};
                for (int k = 0; k < s1.size(); k++) {
                    int idx2 = s2[j + k] - 'a';
                    arr2[idx2]++;
                }
                int ct = 0;
                for (int p = 0; p < 26; p++) {
                    if (arr[p] == arr2[p]) {
                        ct++;
                    }
                }
                if (ct == 26) {
                    return true;
                }
            }
        }
        return false;
    }
};
