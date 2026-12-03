class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == 0) nums[i] = -1;
        }
        int ans = 0;
        unordered_map<int, int> mp;
        vector<int> pre(nums.size()+1, 0);
        pre[0] = 0;
        mp[0] = 0;
        for(int i = 1; i < nums.size()+1; i++){
            pre[i] = pre[i-1]+nums[i-1];
            if(mp.find(pre[i]) == mp.end()) mp[pre[i]] = i;
        }
        for(int i = 1; i < nums.size()+1; i++){
            if(mp.find(pre[i]) != mp.end()){
                if(mp[pre[i]] < i) ans = max(ans, i-mp[pre[i]]);
            }
        }
        return ans;
    }
};