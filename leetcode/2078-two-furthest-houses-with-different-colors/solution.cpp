class Solution {
public:
    int maxDistance(vector<int>& colors) {
        int max=0;
        int curr;
        for(int i=0;i<colors.size();i++){
            for(int j=i;j<colors.size();j++){
                if(colors[i] !=colors[j] ){
                    curr=j-i;
                    
                }
                if (curr<0){
                    curr*=-1;
                }
                if (curr>max){
                    max=curr;
                }
            
            }
            
        }return max;
    }
};
