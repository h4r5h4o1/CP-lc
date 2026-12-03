class Solution {
public:
    long long maximumTripletValue(vector<int>& nums) {
        long long m = 0;
        for(int i = 0; i < nums.size(); i++){
            for(int j = i+1; j < nums.size(); j++){
                for(int k = j+1; k < nums.size(); k++){
                    m = max(m, (long long)(nums[i] - nums[j]) * nums[k]);

                }
            }
        }
        return m;
    }
};