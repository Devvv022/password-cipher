class Solution {
public:
    vector<string> twoEditWords(vector<string>& queries, vector<string>& dictionary) {
      vector<string> s;
        for(int i=0;i<queries.size();i++){
             
            for (int j=0;j<dictionary.size();j++){
                int count =0;
                int k=0;
               while(k<queries[0].size() ){
                if(queries[i][k]!=dictionary[j][k]){
                    count+=1;
                    if (count>2){
                        break;
                    }
                }
                k++;
               }
                if (count <=2){
                s.push_back(queries[i]);
                break;
               }
               
               
            }
           
           
            
        }
        return s;
    }
};
