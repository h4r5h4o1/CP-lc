class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int low = 0;
        int high = arr.size()-1;
        while(high - low >= 2){
            int mid = low + (high - low)/2;
            int m = arr[mid];
            int ml = arr[mid-1];
            int mh = arr[mid+1];
            if(ml < m && m < mh) low = mid;
            else if(ml > m && m > mh) high = mid;
            else return mid;
        }
        return 0;
    }
};