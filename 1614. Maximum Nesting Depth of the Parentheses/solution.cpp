class Solution {
public:
    int maxDepth(string s) {
        int check = 0;
        int ans = 0;
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '('){
                check++;
                ans = max(ans, check);
            }
            if(s[i] == ')'){
                check--;
            }
        }
        return ans;
    }
};