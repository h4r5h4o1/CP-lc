class Solution {
public:
    string addStrings(string num1, string num2) {
        reverse(num1.begin(), num1.end());
        reverse(num2.begin(), num2.end());
        int c = 0;
        string s;
        if(num1.size() > num2.size()){
            while(num1.size() != num2.size()) num2.push_back('0');
        }
        if(num1.size() < num2.size()){
            while(num1.size() != num2.size()) num1.push_back('0');
        }
        for(int i = 0; i < num1.size(); i++){
            int val = num1[i] + num2[i] - '0' - '0' + c;
            if(val >= 10){
                c = val/10;
                val%=10;
            }
            else c = 0;
            s.push_back(val+'0');
        }
        if(c!=0) s.push_back(c+'0');
        reverse(s.begin(), s.end());
        return s;
    }
};