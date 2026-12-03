class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int i = 0;
        int j = nums.size() - 1;
        double m = nums[j] + nums[i];
        while(i < j){
            if(m > nums[j] + nums[i]) m = nums[j] + nums[i];
            i++;
            j--;
        }
        return m/2;
    }
};