class Solution {
public:
    int trap(vector<int>& height) {
        int total=0;
        int trapped=0;
        int n=height.size();
        vector<int> leftmax(n);
        vector<int> rightmax(n);
        leftmax[0]=height[0];
        for(int i=1;i<n;i++){
            leftmax[i]=max(leftmax[i-1],height[i]);
        }
        rightmax[n-1]=height[n-1];
        for(int i=n-2;i>=0;i--){
            rightmax[i]=max(rightmax[i+1],height[i]);
        }
        for(int i=0;i<n;i++){
           trapped= min(rightmax[i],leftmax[i])-height[i];
           if(trapped>=0)
           { total=total+(trapped);}
        }
        return total;
    }
};
