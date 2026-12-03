class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int l = 0;
        int r = 0;
        for(int i = 0; i < nums.size() ; i++){
            r = r+nums[i];
        }
        r = r-nums[0];
        if(r == l) return 0;
        for(int i = 1;i<nums.size() ; i++){
            l=l+nums[i-1];
            r = r-nums[i];
            if(l==r) return i;
        }
        return -1;
    }
};