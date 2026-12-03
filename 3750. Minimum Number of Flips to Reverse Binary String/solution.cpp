class Solution {
public:
    int minimumFlips(int n) {
        string s;
        while(n){
            s.push_back(n%2 + '0');
            n/=2;
        }
        int count = 0;
        int i = 0;
        int j = s.size()-1;
        while(i < j){
            if(s[i] != s[j]) count+=2;
            i++;
            j--;
        }
        return count;
    }
};