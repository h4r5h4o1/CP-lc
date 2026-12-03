class Solution {
public:
    string greatestLetter(string s) {
        string ans = "";
        vector<int> a(26, 0);
        vector<int> b(26, 0);
        for(auto val : s){
            if( val >= 'A' && val <= 'Z') a[val-'A']++;
            else b[val-'a']++;
        }
        for(int i = 25; i >=0; i--){
            if(a[i] > 0 && b[i] > 0){
                ans.push_back(i+'A');
                break;
            }
        }
        return ans;
    }
};