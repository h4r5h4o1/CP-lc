class Solution {
public:
    bool bs(vector<int>& arr, int target) {
        int low = 0;
        int high = arr.size() - 1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] == target) {
                return true;
            }
            else if (arr[mid] < target) {
                low = mid + 1;
            } 
            else {
                high = mid - 1;
            }
        }
        return false; 
    }
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> ans;
        sort(nums.begin() , nums.end());
        for(int i = 1; i<=  nums.size(); i++){
            if(bs(nums , i)) continue;
            else ans.push_back(i);
        }
        return ans;
    }
};