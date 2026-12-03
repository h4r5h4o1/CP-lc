class Solution {
public:
    int minimumPrefixLength(vector<int>& nums) {
        int ind = -1;
        for(int i = nums.size()-1; i > 0; i--){
            if(nums[i] <= nums[i-1]){
                ind = i-1;
                break;
            }
        }
        return ind+1;
    }
};