class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {
        unordered_set<int> a;
        for(int val : nums){
            if(val%original == 0){
                a.insert(val);
            }
        }
        while(a.find(original) != a.end())original = 2 * original;
        return original;
    }
};