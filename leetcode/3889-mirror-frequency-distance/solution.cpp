
class Solution {
public:
int freq(char ch,string s){
    int count =0;
    for(int i=0;i<s.size();i++){
        if(s[i]==ch){
            count = count +1;
        }
        
    }
    return count;

}
    int mirrorFrequency(string s) {
        string st="";
        int fc;
        int fm;
        int sum=0;
         int diff;
        
       for(int i=0;i<s.size();i++){
         diff=0;
         
        if(freq(s[i],st)>=1 || freq(105-s[i],st)>=1 || freq(219-s[i],st)>=1){
            continue;
        }
          else st+=s[i];
        if (s[i]>='a'){
            fc=freq( s[i],s);
            fm=freq(219-s[i],s);
        }
        else {
            fc=freq(s[i],s);
            fm=freq(105-s[i],s);
        }
        diff=fc-fm;
        if(diff<0){
            diff=diff*-1;
        }
        sum=sum+diff;

        
       }
       return sum;
    }
};
