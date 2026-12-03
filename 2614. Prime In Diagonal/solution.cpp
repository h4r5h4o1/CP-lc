class Solution {
public:
int prime(int n){
    if(n==1) return 0;
    for(int i =2; i*i <= n; i++){
        if(n%i == 0) return 0;
    }
    return 1;
}
    int diagonalPrime(vector<vector<int>>& nums) {
        int m = 0;
        for(int i = 0; i < nums.size(); i++){
            if(prime(nums[i][i]) == 1) m = max(m, nums[i][i]);
            if(prime(nums[i][nums.size()-1-i]) == 1) m = max(m, nums[i][nums.size()-1-i]);
        }
        return m;
    }
};