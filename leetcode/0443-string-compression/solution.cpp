class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int s = 0;
        int l = 1;
        int c = 0;
        
        if(n==1){
            return 1;
        }
        while (l < n) {
            while (l < n && chars[l] == chars[s]) {
                l++;
            }
            chars[c] = chars[s];
            c++;
            if (l - s > 1) {
                string cnt = to_string(l - s);
                for (char ch : cnt)
                    chars[c++] = ch;
            }
            s = l;
            
        }
        return c;

        
    
}
}
;
