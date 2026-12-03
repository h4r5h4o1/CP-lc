class Solution {
public:
    int findLHS(vector<int>& nums) {
        map<int, int> mp;

        for (int x : nums)
            mp[x]++;

        if (mp.size() < 2)
            return 0;

        int ans = 0;

        auto prev = mp.begin();
        for (auto it = next(mp.begin()); it != mp.end(); it++) {
            if (prev->first + 1 == it->first) {
                ans = max(ans, prev->second + it->second);
            }
            prev = it;
        }

        return ans;
    }
};