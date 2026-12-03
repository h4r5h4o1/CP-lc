class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        if(arr.size() < 3) return false;
        int m = 0;
        for(int i = 0; i < arr.size(); i++){
            if(arr[i] > arr[m]) m = i;
        }
        if(m == arr.size()-1 || m == 0) return false;
        for(int i = 0; i < m; i++){
            if(arr[i] >= arr[i+1]) return false;
        }
        for(int i = m; i < arr.size()-1; i++){
            if(arr[i] <= arr[i+1]) return false;
        }
        return true;
    }
};