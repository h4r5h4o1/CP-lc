class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> a(26, 0);
        for(int i = 0; i < s.size(); i++) a[s[i] - 'a']++;
        for(int i = 0; i < t.size(); i++) a[t[i] - 'a']--;
        sort(a.begin(), a.end());
        return a[25] == 0 && a[0] == 0;
    }
};