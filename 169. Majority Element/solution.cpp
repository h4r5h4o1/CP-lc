class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int el;
        int c = 0;
        for(int i = 0; i < nums.size(); i++){
            if(c == 0){
                el = nums[i];
            }
            if(el == nums[i]) c++;
            if(el != nums[i]) c--;
        }
        return el;
    }
};
