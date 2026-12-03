class Solution {
public:
    vector<int> numberOfLines(vector<int>& widths, string s) {
        vector<int> ans;
        int size = 0;
        int lines = 1;
        for(int i = 0 ; i < s.size() ; i++){
            size = size + widths[(int)s[i] - (int)'a'];
            if(size >100){
                lines++;
                size = widths[(int)s[i] - (int)'a'];
            }
        }
        ans.push_back(lines);
        ans.push_back(size);
        return ans;
    }
};