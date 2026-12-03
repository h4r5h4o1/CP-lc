class Solution {
public:
    void reverseString(vector<char>& s) {
        int i = 0;
        int j = s.size() - 1;
        while(j > i){
            char hold  = s[i];
            s[i] = s[j];
            s[j] = hold;
            i++;
            j--;
        }
    }
};