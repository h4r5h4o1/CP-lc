class Solution {
public:
    int check(vector<int>& nums, int x){
        int c = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] >= x) c++;
        }
        if(x == c) return 0;
        if( x < c) return -1;
        if( x > c) return 1;
        return 0;
    }
    int bs(vector<int>& nums, int n){
        int low = 0;
        int high = n;
        while(low <= high){
            int mid = (low + high)/2;
            if(check(nums, mid) == 0) return mid;
            if(check(nums, mid) == -1) low = mid+1;
            if(check(nums, mid) == 1) high = mid-1;
        }
        return -1;
    }
    int specialArray(vector<int>& nums) {
        return bs(nums, nums.size());
    }
};