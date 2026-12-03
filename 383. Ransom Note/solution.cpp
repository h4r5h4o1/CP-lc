class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        vector<int> a(26, 0);
        for(int i = 0; i < magazine.size(); i++) a[magazine[i] - 'a']++;
        for(int i = 0; i < ransomNote.size(); i++) a[ransomNote[i] - 'a']--;
        sort(a.begin(), a.end());
        if(a[0] < 0) return false;
        return true;
    }
};