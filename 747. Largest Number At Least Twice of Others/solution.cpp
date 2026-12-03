class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int max = nums[0];
        int count = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            if(max < nums[i]){
                max = nums[i];
                count = i;
            }
        }
        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i] > max/2 && nums[i] != max){
                count = -1;
                break;
            }
        }
        return count;
    }
};