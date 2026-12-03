class Solution {
public:
    int titleToNumber(string columnTitle) {
        int count = 0;
        for(int i = 0 ; columnTitle[i] != '\0' ; i++){
           count = count*26 + (int)(columnTitle[i]-'A'+1);
        }
        return count;
    }
};