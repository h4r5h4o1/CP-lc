class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int ans = -1;
        long long p = 0;
        long long s = 0;
        for(auto val : nums){
            s+= val;
        }
        s-=nums[0];
        if(p == s) return 0;
        for(int i = 1; i < nums.size(); i++){
            s-= nums[i];
            p+= nums[i-1];
            if(p==s){
                ans = i;
                break;
            }
        }
        return ans;
    }
};