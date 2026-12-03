class Solution {
public:
    long long maximumHappinessSum(vector<int>& h, int k) {
        sort(h.begin() , h.end());
        reverse(h.begin() , h.end());
        int i = 0;
        long long a = 0;
        while(i < k){
            int b;
            if(h[i] < i) b = 0;
            else b = h[i] - i;
            a = a + b;
            i++;
        }
        return a;
    }
};