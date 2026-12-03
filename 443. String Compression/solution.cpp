class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int count = 1;
        for(int i = 0; i < n-1; i++){
            if(chars[i] != chars[i+1]){
                if(count > 1){
                    chars.push_back(chars[i]);
                    string c = to_string(count);
                    for(int i = 0; i < c.size(); i++){
                        chars.push_back(c[i]);
                    }
                    count = 1;
                }
                else if (count == 1){
                    chars.push_back(chars[i]);
                    count = 1;
                }
            }
            else{
                count++;
            }
        }
        if(count == 1) chars.push_back(chars[n-1]);
        if(count >1){
            chars.push_back(chars[n-1]);
            string c = to_string(count);
            for(int i = 0; i < c.size(); i++){
                chars.push_back(c[i]);
            }
        }
        chars.erase(chars.begin() ,chars.begin()+n);
        return chars.size();
    }
};