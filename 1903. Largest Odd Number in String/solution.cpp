class Solution {
public:
    string largestOddNumber(string num) {
        int c;
        for(int i = num.size()-1; i >= 0; i--){
            if(num[i]%2 == 1){
                c = i;
                break;
            }
        }
        string s = "";
        for(int i = 0; i <= c; i++){
            s.push_back(num[i]);
        }
        return s;    }
};