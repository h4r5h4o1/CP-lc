class Solution {
public:
    vector<int> avoidFlood(vector<int>& rains) {
        int n = rains.size();
        multiset<int> q;
        vector<int> ans(n, -1);
        map<int, int> full;
        for(int i = 0; i < n; i++){
            if(rains[i] != 0){
            if(full.find(rains[i]) == full.end()){
                ans[i] = -1;
                full[rains[i]] = i;
            }
            else{
                if(!q.empty()){
                    auto it = q.lower_bound(full[rains[i]]);
                    if(it != q.end()){
                        full[rains[i]] = i;
                        ans[*it] = rains[i];
                        q.erase(it);

                    } 
                    else{
                        return {};
                    }
                }
                else{
                    return {};
                }
            }
            }
            else{
                q.insert(i);
            }
        } 
        while(!q.empty()){
            ans[*(q.begin())] = 1;
            q.erase(q.begin());
        }
        return ans;
    }
};