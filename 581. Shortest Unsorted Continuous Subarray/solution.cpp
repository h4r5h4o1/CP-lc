class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        vector<int> a = nums;
        int ans = 0;
        sort(a.begin() , a.end());
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != a[i]){
                ans = ans-i;
                break;
            }
        }
        for(int i = nums.size()-1; i>=0 ; i--){
            if(nums[i] != a[i]){
                ans = ans+1+i;
                break;
            }
        }
        return ans;
    }
};