class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        vector<string> code = {".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};
        vector<string> a;
        for(int i = 0 ; i < words.size() ; i++){
            string b = "";
            for(int j = 0 ; j < words[i].size() ; j++){
                b = b + code[(int)words[i][j] - (int)'a'];
            }
            a.push_back(b);
        } 
        int r = 0;
        sort(a.begin() , a.end());
        string c = "";
        int count = 0;
        for(int i = 0 ; i < a.size() ; i++){
            if(a[i] != c){
                count++;
                c = a[i];
            }
        }
        return count;
    }
};