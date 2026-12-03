class Solution {
public:
    string compressedString(string word) {
        char count = '1';
        string s = "";
        char prev = word[0];
        for(int i = 1; i < word.size(); i++){
            if(word[i] == prev){
                count++;
            }
            else{
                s.push_back(count);
                s.push_back(prev);
                count = '1';
                prev = word[i];
            }
            if(count > '9'){
                s.push_back(count-1);
                s.push_back(prev);
                count = '1';
                prev = word[i];
            }
        }
        s.push_back(count);
        s.push_back(prev);
        return s;
    }
};