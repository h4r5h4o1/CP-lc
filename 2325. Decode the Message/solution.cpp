class Solution {
public:
    string decodeMessage(string key, string m) {
        unordered_map<char, char> mp;
        char st = 'a';
        for(char val : key){
            if(val == ' ') continue;
            if(mp.find(val) == mp.end()){
                mp[val] = st;
                st++;
            }
        }
        for(int i = 0; i < m.size(); i++){
            if(m[i] >= 'a' && m[i] <= 'z'){
                m[i] = mp[m[i]];
            }
        }
        return m;
    }
};