class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        int count = 0;
        for(int i = 0; i < strs[0].length(); i++){
            string a = "";
            string b;
            for(auto s : strs ){
                a.push_back(s[i]);
            }
            b = a;
            sort(b.begin() , b.end());
            if(b != a) count ++;
        }
        return count;
    }
};