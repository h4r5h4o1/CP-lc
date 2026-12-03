class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> words;
        string w = "";

        for(char c : s){
            if(c == ' '){
                words.push_back(w);
                w = "";
            } else {
                w.push_back(c);
            }
        }
        words.push_back(w);

        if(pattern.size() != words.size()) return false;

        unordered_map<char, string> m1;
        unordered_map<string, char> m2;

        for(int i = 0; i < pattern.size(); i++){
            if(m1.count(pattern[i]) && m1[pattern[i]] != words[i]) return false;
            if(m2.count(words[i]) && m2[words[i]] != pattern[i]) return false;

            m1[pattern[i]] = words[i];
            m2[words[i]] = pattern[i];
        }
        return true;
    }
};
