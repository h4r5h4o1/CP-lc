class Solution {
public:
    vector<int> assignElements(vector<int>& groups, vector<int>& elements) {
        unordered_map<int, int> mp;
        for(int i = 0; i < elements.size(); i++){
            if(mp.find(elements[i]) != mp.end()){
                continue;
            }
            else{
                mp[elements[i]] = i;
            }
        }
        vector<int> ans(groups.size());
        for(int i = 0; i < groups.size(); i++){
            int a = INT_MAX;
            int n = groups[i];
            for (int j = 1; j <= sqrt(n); ++j) {
                if (n % j == 0) {
                    if(mp.find(j) != mp.end()) a = min(a, mp[j]);
                    if(mp.find(n/j) != mp.end()) a = min(a, mp[n/j]);
                }
            }
            if(a == INT_MAX) ans[i] = -1;
            else ans[i] = a;
        }
        return ans;
    }
};