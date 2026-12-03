class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int b = prices[0];   // best buy so far (minimum price)
        int s = prices[0];   // current price we are checking as sell
        int m = 0;           // current profit
        int n = 0;           // max profit
        
        for(int i = 0; i < prices.size(); i++){
            s = prices[i];          // consider today's price as sell
            m = s - b;              // compute profit
            n = max(n, m);          // update max profit
            b = min(b, prices[i]);  // update best buy (minimum price)
        }
        return n;
    }
};
