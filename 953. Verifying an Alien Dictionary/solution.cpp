class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        map<char , char> a;
        for(int i = 0; i < order.size(); i++){
            a[order[i]] = 'a' + i;
        }
        for(int i = 0; i < words.size(); i++){
            for(int j = 0; j < words[i].size(); j++){
                words[i][j] = a[words[i][j]];
            }
        }
        for(int i = 0; i < words.size() - 1; i++){
            if(words[i] <= words[i+1]) continue;
            else return false;
        }
        return true;
    }
};