class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> p;
        for (int i=0;i<stones.size();i++)
        p.push(stones[i]);

        while(p.size()>1){
            int big=p.top();
            p.pop();
            if(p.top()==big){
                p.pop();
            }
            else{
                int small=p.top();
                p.pop();
                p.push(big-small);
            }

        }
        
        if(!p.empty())return p.top();
        return 0;
    }
};
