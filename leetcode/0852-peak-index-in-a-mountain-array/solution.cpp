class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int start=0;
        int end = arr.size()-1;
        int mid=(start+end)/2;
       
        while (start <= end){
            if (arr[mid-1]> arr[mid]){
                end =mid ;
                mid =(start+end)/2;
            }
           else if(arr[mid+1]> arr[mid]){
                start = mid + 1;
                mid =(start+ end)/2;
            }
            else {
                break ;
            }
        }
return mid;
    }
};
