class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> v;
        sort(nums.begin(), nums.end());
        int b = nums[0];
        int e = nums[nums.size()-1];
        int i = 1;
        for(int j = b+1; j < e; j++){
            if(j == nums[i]) i++;
            else v.push_back(j);
        }
        return v;
    }
};