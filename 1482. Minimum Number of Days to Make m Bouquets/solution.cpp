class Solution {
public:
    bool pos(vector<int>& bloomDay, int m, int k, int day) {
        int bouquets = 0;
        int cnt = 0;

        for (int x : bloomDay) {
            if (x <= day) {
                cnt++;
                if (cnt == k) {
                    bouquets++;
                    cnt = 0;
                }
            } else {
                cnt = 0;
            }
        }

        return bouquets >= m;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        if ((long long)m * k > bloomDay.size())
            return -1;

        int l = *min_element(bloomDay.begin(), bloomDay.end());
        int r = *max_element(bloomDay.begin(), bloomDay.end());

        while (l <= r) {
            int mid = l + (r - l) / 2;

            if (pos(bloomDay, m, k, mid))
                r = mid - 1;
            else
                l = mid + 1;
        }

        return l;
    }
};