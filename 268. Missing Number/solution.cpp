class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = 0;
        int m = nums.size();
        for(int i = 0 ; i < nums.size() ; i++){
            n = n + nums[i];
        }
        return m*(m+1)/2 - n;
    }
};