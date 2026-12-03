class Solution {
public:
    bool pos(vector<int>& w, int days, int wt){
        int wa = 0;
        for(auto & val : w){
            if(val > wt) return false;
            if(wa + val > wt){
                days--;
                wa = val;
            }
            else{
                wa+=val;
            }
        }
        if(wa > wt) return false;
        if(wa <= wt) days--;
        return days >= 0;
    }
    int shipWithinDays(vector<int>& w, int days) {
        int l = 1;
        int r  = 0;
        for(auto avl : w) r+=avl;
        int ans = INT_MAX;
        while(l <= r){
            int mid = l + (r-l)/2;
            if(pos(w, days, mid)){
                ans = min(ans, mid);
                r = mid - 1;
            }
            else l = mid+1;
        }
        return ans;
    }
};