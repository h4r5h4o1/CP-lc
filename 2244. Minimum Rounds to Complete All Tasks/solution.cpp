class Solution {
public:
    int minimumRounds(vector<int>& tasks) {
        unordered_map<int, int> mp;
        for(int val : tasks) mp[val]++;
        int count = 0;
        for(auto &k : mp){
            int val = k.first;
            if(mp[val] == 1) return -1;
            else{
                count+= (mp[val]/3);
                mp[val] = mp[val]%3;
                if(mp[val] == 1) count++;
                if(mp[val] == 2) count++;
            }
        }
        return count;
    }
};