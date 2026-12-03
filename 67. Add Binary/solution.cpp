class Solution {
public:
    string addBinary(string a, string b) {
        reverse(a.begin(), a.end());
        reverse(b.begin(), b.end());
        if(a.size() < b.size()){
            while(a.size() != b.size()){
                a.push_back('0');
            }
        }
        if(a.size() > b.size()){
            while(a.size() != b.size()){
                b.push_back('0');
            }
        }
        int ca = 0;
        string c = "";
        for(int i = 0; i < a.size(); i++){
            int v = ca + a[i] + b[i] - '0' - '0';
            if(v > 1){
                ca = 1;
                v-=2;
            }
            else ca = 0;
            c.push_back('0' + v);
        }
        if(ca == 1) c.push_back('1');
        reverse(c.begin(), c.end());
        return c;
    }
};