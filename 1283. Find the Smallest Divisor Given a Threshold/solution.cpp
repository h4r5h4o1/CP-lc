class Solution {
public:
    bool pos(vector<int>& nums, int t, int d){
        int td = 0;
        for(int i = 0; i < nums.size(); i++){
            td+= nums[i]/d;
            if(nums[i]%d) td++;
        }
        return td <= t;
    }
    int smallestDivisor(vector<int>& nums, int t) {
        int l = 1;
        int r = *max_element(nums.begin(), nums.end());
        int ans = INT_MAX;
        while(l <= r){
            int mid = l + (r-l)/2;
            if(pos(nums, t, mid)){
                r = mid-1;
                ans = min(ans, mid);
            }
            else{
                l = mid+1;
            }
        }
        return ans;
    }
};