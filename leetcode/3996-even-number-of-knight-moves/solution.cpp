class Solution {
public:
    bool canReach(vector<int>& start, vector<int>& target) {
        int colour1= (start[0]+start[1])%2;
        int colour2=(target[0]+target[1])%2;
        if(colour1==colour2){
            return true;
        }
        return false;
        
    }
};
