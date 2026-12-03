class Solution {
public:
    vector<string> stringMatching(vector<string>& words) {
        set<string> ans;
        for(int i = 0; i < words.size(); i++){
            for(int j = 0; j < words.size(); j++){
                if(i!=j && words[i].find(words[j]) != string::npos) ans.insert(words[j]);
            }
        }
        vector<string> a(ans.begin() , ans.end());
        return a;
    }
};