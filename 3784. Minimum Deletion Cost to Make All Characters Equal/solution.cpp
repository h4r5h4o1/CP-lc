class Solution {
public:
    long long minCost(string s, vector<int>& cost) {
        unordered_map<char , long long> a;
        long long m = 0;
        long long tot = 0;
        for(int i = 0; i < cost.size(); i++){
            tot = tot + cost[i];
            if(a.find(s[i]) == a.end()){
                a[s[i]] = cost[i];
                m = max(m , a[s[i]]);
            }
            else{
                a[s[i]] += cost[i];
                m = max(m , a[s[i]]);
            }
        }
        return tot - m;
    }
};