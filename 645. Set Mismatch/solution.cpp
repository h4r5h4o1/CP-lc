class Solution {
public:
    bool b(const std::vector<int>& arr, int target) {
    int low = 0;
    int high = arr.size() - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2; // Prevents potential overflow for large low/high

        if (arr[mid] == target) {
            return true; // Element found
        } else if (arr[mid] < target) {
            low = mid + 1; // Search in the right half
        } else {
            high = mid - 1; // Search in the left half
        }
    }
    return false; // Element not found
}
    vector<int> findErrorNums(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        vector<int> ans;
        for(int i = 0; i < nums.size()-1 ; i++){
            if(nums[i] == nums[i+1]){
                ans.push_back(nums[i]);
            }
        }
        for(int i = 1; i <= nums.size() ; i++){
            if(b(nums , i)) continue;
            else{
                ans.push_back(i);
                break;
            }
        }
        return ans;
    }
};