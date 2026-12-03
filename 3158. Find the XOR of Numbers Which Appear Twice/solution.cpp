class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        int x = 0;
        unordered_set<int> s;
        for(int i = 0; i < nums.size(); i++){
            x = x^nums[i];
            s.insert(nums[i]);
        }
        for(auto val : s){
            x= x^val;
        }
        return x;
    }
};