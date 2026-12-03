class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        queue<int> p;
        queue<int> n;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] < 0) n.push(nums[i]);
            else p.push(nums[i]);
        }
        int i = 0;
        while(!p.empty()){
            nums[i] = p.front();
            p.pop();
            i++;
            nums[i] = n.front();
            n.pop();
            i++;
        }
        return nums;
    }
};