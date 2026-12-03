class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int max1 = nums[0];
        for(int i = 0 ; i < nums.size() ;i++){
            if(nums[i] > max1) max1 = nums[i];
        }
        for(int i = 0 ; i < nums.size() ;i++){
            if(nums[i] == max1){
                nums.erase(nums.begin() + i);
                i--;
            }
        }
        if(nums.size() == 0) return max1;
        int max2 = nums[0];
        for(int i = 0 ; i < nums.size() ;i++){
            if(nums[i] > max2) max2 = nums[i];
        }
        for(int i = 0 ; i < nums.size() ;i++){
            if(nums[i] == max2){
                nums.erase(nums.begin() + i);
                i--;
            }
        }
        if(nums.size() == 0) return max1;
        int max3 = nums[0];
        for(int i = 0 ; i < nums.size() ;i++){
            if(nums[i] > max3) max3 = nums[i];
        }
        return max3;        
    }
};