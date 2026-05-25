class Solution {
public:
    string reverseWords(string s) {
        int l = s.length();
        string temp;

        for (int i = l - 1; i >=0; i--) {
            if ((i !=0 &&s[i] != ' ' && s[i-1]== ' '  )) {
                int j = i ;
                while ( j <= l - 1 && s[j] != ' ' ) {
                    temp.push_back(s[j]);
                    j++;
                }
                temp.push_back(' ');
            } else if (i == 0) {
                int k = i;
                while (k<l && s[k] != ' '  ) {
                    temp.push_back(s[k]);
                    k++;
                }
            }
        }
        int size=temp.length();
        if ( size >0 && temp[ size - 1] == ' ') {
            temp.pop_back();
        }
        return temp;
    }
};
