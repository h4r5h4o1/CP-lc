class Solution {
public:
    bool poss(vector<int>& piles , int k, int h){
        long long count = 0;
        for(int i = 0; i < piles.size(); i++){
            count+=((long long)piles[i]+k-1)/(long long)k;
        }
        if(count <= (long long)h) return true;
        return false;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *max_element(piles.begin(), piles.end());
        int ans = INT_MAX;
        while(l <= r){
            int mid = l + (r-l)/2;
            if(poss(piles, mid, h)){
                r = mid-1;
                ans = min(ans, mid);
            }
            else l = mid+1;
        }
        return ans;
    }
};