class Solution {
public:
    int smallestRangeI(vector<int>& nums, int k) {
        if(nums.size()==1)return 0;
        if(nums.size()==0)return 0;
        int min = nums[0];
        int max = nums[0];
        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i]>max) max = nums[i];
            if(nums[i]<min) min = nums[i];
        }
        if(max-min>2*k) return max-min-2*k;
        return 0;
    }
};