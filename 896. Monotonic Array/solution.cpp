class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        if(nums[0] == nums[nums.size() - 1]){
            for(int i = 0 ; i < nums.size() ; i++){
                if(nums[i] != nums[0]) return false;
            }
        }
        else if(nums[0] < nums[nums.size() - 1]){
            for(int i = 0 ; i < nums.size()-1 ; i++){
                if(nums[i] > nums[i+1]) return false;
            }
        }
        else if(nums[0] > nums[nums.size() - 1]){
            for(int i = 0 ; i < nums.size()-1 ; i++){
                if(nums[i] < nums[i+1]) return false;
            }
        }
        return true;
    }
};