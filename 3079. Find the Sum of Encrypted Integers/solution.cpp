class Solution {
public:
    int sumOfEncryptedInt(vector<int>& nums) {
        int sum = 0;
        for(int i = 0; i < nums.size(); i++){
            int c = 0;
            int m = 0;
            while(nums[i]){
                m = max(m, nums[i]%10);
                c++;
                nums[i]/=10;
            }
            while(c--){
                nums[i] = nums[i]*10 + m;
            }
            sum+= nums[i];
        }
        return sum;
    }
};