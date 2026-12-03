class Solution {
public:
    int countValidSelections(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(nums.size()+1, 0);
        for(int i = 0; i < nums.size(); i++){
            pre[i+1] = pre[i] + nums[i]; 
        }
        vector<int> suf(nums.size()+1, 0);
        for(int i = n-1; i >= 0; i--){
            suf[i] = suf[i+1] + nums[i];
        }
        int ans = 0;
        for(int i = 0 ;i < n; i++){
            if(nums[i] == 0){
                if(abs(suf[i+1]-pre[i]) == 1) ans++;
                if(abs(suf[i+1]-pre[i]) == 0) ans+=2;
            }
        }
        return ans;
    }
};