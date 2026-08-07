class Solution {
public:
    string convert(string s, int numRows) {
        string st;
        if(numRows==1){
            return s;
        }
        else {
            for(int r=0;r<numRows;r++){
            for(int i=r;i<s.size();i+=(numRows-1)*2){
                st.push_back(s[i]) ;
                if(r>0 && r<numRows-1 &&  i+(numRows-1)*2-r*2<s.size())
                {
                    st.push_back(s[i+(numRows-1)*2-r*2]) ;
                } 

            }

        }}
        

        

       
    
        return st;
    }
};
