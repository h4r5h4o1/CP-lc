class Solution {
public:
    vector<int> queryResults(int limit, vector<vector<int>>& queries) {
        unordered_map<int, int> color;
        unordered_map<int, int> mp;
        vector<int> result;
        int count = 0;
        for(auto val : queries){
            if(color[val[0]] == 0){
                color[val[0]] = val[1];
                mp[val[1]]++;
                if(mp[val[1]] == 1) count++;
                result.push_back(count);
            }
            else{
                if(mp[color[val[0]]] == 1) count--;
                mp[color[val[0]]]--;
                color[val[0]] = val[1];
                mp[val[1]]++;
                if(mp[val[1]] == 1) count++;
                result.push_back(count);   
            }
        }
        return result;
    }
};