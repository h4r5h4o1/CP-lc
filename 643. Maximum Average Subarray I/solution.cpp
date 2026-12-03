class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
       int ca = 0;
       int ma;
       for(int i = 0; i < k; i++){
        ca = ca + nums[i];
       } 
       ma = ca;
       for(int i = k; i < nums.size(); i++){
        ca = ca + nums[i] - nums[i-k];
        ma = max(ma,ca);
       }
       return (double)ma/k;
    }
};