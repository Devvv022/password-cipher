class Solution {
public:
    vector<vector<int>> aggregateTimeSeries(vector<vector<int>>& series1, vector<vector<int>>& series2) {
        int m=series1.size();
        int n=series2.size();
        vector<vector<int>> v;
        int i=0;
        int j=0;
        int ans[2];
        while(i<m && j<n){
            ans[0]=0;
            ans[1]=0;
            if(series1[i][0]<series2[j][0]){
                ans[0]=series1[i][0];
                ans[1]=series1[i][1]+series2[j][1];
                i++;
            }
            else if(series1[i][0]>series2[j][0]){
               ans[0]=series2[j][0];
                ans[1]=series1[i][1]+series2[j][1];
                j++;
            }
            else {
                ans[0]=series1[i][0];
                ans[1]=series1[i][1]+series2[j][1];
                i++;
                j++;
            }
            v.push_back({ans[0], ans[1]});
        }
        while(i<m){
            ans[0]=0;
            ans[1]=0;
           
            ans[0]=(series1[i][0]);
                ans[1]=(series1[i][1]);
                v.push_back({ans[0], ans[1]});
                i++;

        }
        while(j<n){
            ans[0]=0;
            ans[1]=0;
            ans[0]=(series2[j][0]);
                ans[1]=(series2[j][1]);
                v.push_back({ans[0], ans[1]});
                j++;
        }
        return v;
    }
};
