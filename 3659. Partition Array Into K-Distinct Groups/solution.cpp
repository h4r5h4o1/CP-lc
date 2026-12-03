class Solution {
public:
    bool partitionArray(vector<int>& nums, int k) {
        if(nums.size()%k != 0) return false;
        unordered_map<int, int> mp;
        for(int val : nums){
            mp[val]++;
        }
        for(auto &it : mp){
            if(it.second > nums.size()/k) return false;
        }
        return true;
    }
};