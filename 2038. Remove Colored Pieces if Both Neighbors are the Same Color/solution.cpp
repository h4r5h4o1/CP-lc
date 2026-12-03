class Solution {
public:
    bool winnerOfGame(string s) {
        int n = s.size();
        int a = 0, b = 0;
        for(int i = 1; i < n-1; i++){
            string temp = "";
            temp.push_back(s[i-1]);
            temp.push_back(s[i]);
            temp.push_back(s[i+1]);
            if(temp == "AAA") a++;
            if(temp == "BBB") b++;
        }
        if(a > b) return true;
        else return false;
    }
};