class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        vector<int> a(26, 0);
        for(int i = 0; i < chars.size(); i++){
            a[chars[i] - 'a']++;
        }
        int count = 0;
        vector<int> b(26, 0);
        vector<int> c(26, 0);
        int flag = 0;
        for(int i = 0; i < words.size(); i++){
            for(int j = 0; j < words[i].size(); j++){
                b[words[i][j] - 'a']++;
                if(b[words[i][j] - 'a'] > a[words[i][j] - 'a']) {
                    flag =1;
                    break;
                }
            }
            if(flag == 0) count+=words[i].size();
            b = c;
            flag = 0;
        }
        return count;
    }
};