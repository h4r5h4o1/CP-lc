class Solution {
public:
    string largestEven(string s) {
        while(s.size() != 0 && s[s.size()-1]%2 != 0 ){
            s.pop_back();
        }
        return s;
    }
};