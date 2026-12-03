class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        set<int> a;
        for(int i = 0; i < nums.size(); i++){
            if(a.find(nums[i]) != a.end()) return nums[i];
            a.insert(nums[i]);
        }
        return 0;// never reached
    }
};