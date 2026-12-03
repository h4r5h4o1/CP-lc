class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        if(nums.size() == 0) return 0;
        int cs = 0 ; 
        int m = nums[0];
        for(int i = 0 ; i < nums.size() ; i++){
            cs = cs + nums[i];
            m = max(cs,m);
            if(cs<0) cs = 0;
        }
        return m;
    }
};