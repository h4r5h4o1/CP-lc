class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int a = nums.size();
       sort(nums.begin() , nums.end());
       int p = nums[a-1]*nums[a-2]*nums[a-3];
       if(nums[0]<0 && nums[1]<0){
        if(nums[1]*nums[0]*nums[a-1]>p){
            p = nums[1]*nums[0]*nums[a-1];
        }
       } 
       return p;
    }
};