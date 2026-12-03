class Solution {
public:
    long long modPow(long long a, long long b){
        long long mod = 1e9 + 7;
        long long res = 1;

        while(b){
            if(b & 1) res = (res * a) % mod;
            a = (a * a) % mod;
            b >>= 1;
        }

        return res;
    }

    vector<int> productQueries(int n, vector<vector<int>>& q) {
        vector<int> a;

        int p = 0;
        while(n){
            if(n & 1) a.push_back(p);
            p++;
            n >>= 1;
        }

        vector<long long> s(a.size() + 1, 0);

        for(int i = 0; i < a.size(); i++){
            s[i + 1] = s[i] + a[i];
        }

        vector<int> ans(q.size());

        for(int i = 0; i < q.size(); i++){
            long long exp = s[q[i][1] + 1] - s[q[i][0]];
            ans[i] = modPow(2, exp);
        }

        return ans;
    }
};