class Solution {
public:
    int r(vector<int> nums){
        int n = nums.size();
        vector<int> values(n, -1);
        if(n == 1) return nums[0];
        values[n-1] = nums[n-1];
        values[n-2] = max(nums[n-1], nums[n-2]);
        for(int i = n-3; i >= 0; i--){
            values[i] = max(nums[i]+values[i+2], values[i+1]);
        }
        return values[0];
    }
    int rob(vector<int>& nums) {
        if(nums.size() == 1) return nums[0];
        if(nums.size() == 2) return max(nums[0], nums[1]);
        if(nums.size() == 3) return *max_element(nums.begin(), nums.end());
        vector<int> nums1(nums.begin()+2, nums.end()-1);
        vector<int> nums2(nums.begin()+1, nums.end());
        return max(nums[0]+r(nums1), r(nums2));
    }
};