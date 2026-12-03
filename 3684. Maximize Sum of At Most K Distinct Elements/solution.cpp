class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end(), [](int a, int b){
            return a > b;
        });
        vector<int> v;
        int h = 0;
        for(int i = 0; i < k && i < nums.size(); i++){
            if(nums[i] != h){
                v.push_back(nums[i]);
                h = nums[i];
            }
            else k++;
        }
        return v;
    }
};