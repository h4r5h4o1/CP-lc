class Solution {
public:
    bool check(vector<int>& nums, vector<vector<int>>& queries, int k) {
        int n = nums.size();

        vector<long long> diff(n + 1, 0);

        for (int i = 0; i < k; i++) {
            int l = queries[i][0];
            int r = queries[i][1];
            int val = queries[i][2];

            diff[l] += val;
            diff[r + 1] -= val;
        }

        long long available = 0;

        for (int i = 0; i < n; i++) {
            available += diff[i];

            if (available < nums[i])
                return false;
        }

        return true;
    }

    int minZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int m = queries.size();

        if (!check(nums, queries, m))
            return -1;

        int lo = 0, hi = m;
        int ans = m;

        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;

            if (check(nums, queries, mid)) {
                ans = mid;
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }

        return ans;
    }
};