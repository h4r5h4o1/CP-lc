class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int sum = 0;
        for(int x : nums) sum += x;

        int l = 0;
        int r = sum;
        int c = 0;

        for(int i = 0; i < nums.size() - 1; i++) {
            l += nums[i];
            r -= nums[i];
            if(abs(l-r)%2 == 0) c++;
        }
        return c;
    }
};
