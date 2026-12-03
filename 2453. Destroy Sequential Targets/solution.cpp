class Solution {
public:
    int destroyTargets(vector<int>& nums, int space) {
        unordered_map<int, int> freq;

        for(int x : nums)
            freq[x % space]++;

        int mx = 0;
        int ans = INT_MAX;

        for(int x : nums) {
            int rem = x % space;

            if(freq[rem] > mx) {
                mx = freq[rem];
                ans = x;
            }
            else if(freq[rem] == mx) {
                ans = min(ans, x);
            }
        }

        return ans;
    }
};