class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> ans;
        int c = -1;
        for(int val : candies){
            c = max(val , c);
        }
        for(int val : candies){
            ans.push_back(val + extraCandies >= c);
        }
        return ans;
    }
};