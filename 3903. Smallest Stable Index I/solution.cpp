class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int mn = INT_MAX;
        int mx = INT_MIN;
        vector<int> mmx(nums.size());
        vector<int> mmn(nums.size());
        for(int i = 0; i < nums.size(); i++){
            mmx[i] = max(mx, nums[i]);
            mx = mmx[i];
        }
        for(int i = nums.size()-1; i>= 0; i--){
            mmn[i] = min(mn, nums[i]);
            mn = mmn[i];
        }
        for(int i = 0; i < nums.size(); i++){
            if(mmx[i] - mmn[i] <= k) return i;
        }
        return -1;
    }
};