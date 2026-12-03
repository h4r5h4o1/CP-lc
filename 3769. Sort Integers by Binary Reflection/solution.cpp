class Solution {
public:
    vector<int> sortByReflection(vector<int>& nums) {
        sort(nums.begin(), nums.end(), [](int a, int b){
            int ta = a;
            int tb = b;
            int a1 = 0;
            while(ta){
                a1 = a1*2 + ta%2;
                ta/=2;
            }
            int b1 = 0;
            while(tb){
                b1 = b1*2 + tb%2;
                tb/=2;
            }
            if(a1 == b1) return a < b;
            else return a1 < b1;
        });
        return nums;
    }
};