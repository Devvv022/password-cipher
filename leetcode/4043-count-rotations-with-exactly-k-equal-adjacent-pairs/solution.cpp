class Solution {
public:
    int countRotations(string s, int k) {
        int cnt=0;
        int idx;
        int score=0;
        int n=s.length();
        for(int i=0;i<s.length();i++){
            cnt=0;
            for(int j=i;j<i+s.length()-1;j++){
                idx=j%s.length();
                int nextIdx = (j + 1) % n;   
            if (s[idx] == s[nextIdx]) {
                cnt++;
            }
                
            }
            if(cnt==k){
                score+=1;
            }
        }
        return score;
    }
};
