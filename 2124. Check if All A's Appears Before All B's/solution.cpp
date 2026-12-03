class Solution {
public:
    bool checkString(string s) {
        stack<char> b;
        for(int i = 0; i < s.size(); i++){
            if(s[i] == 'a'){
                if(b.empty()){
                    continue;
                }
                else{
                    return false;
                }
            }
            if(s[i] == 'b'){
                b.push('b');
            }
        }
        return true;
    }
};