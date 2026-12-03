class Solution {
public:
    int lengthOfLastWord(string s) {
        int count = 0;
        int i = s.size();
        while(1){
            i--;
            if(count == 0 && s[i] == ' ') continue;
            if(count != 0 && s[i] == ' ') return count;
            if(count == 0 && s[i] != ' ' && i == 0) return 1;
            if(count != 0 && s[i] != ' ' && i == 0) return count+1;
            count++;

        }
    }
};