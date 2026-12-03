class Solution {
public:
    string convertToTitle(int columnNumber) {

        string s = "";

        while(columnNumber > 0) {

            int rem = columnNumber % 26;

            // Excel special case: if rem == 0 → 'Z'
            if(rem == 0) {
                s.push_back('Z');
                columnNumber = (columnNumber / 26) - 1;
            }
            else {
                s.push_back((char)(rem - 1 + 'A')); 
                columnNumber /= 26;
            }
        }

        // reverse the string
        int i = 0, j = s.size() - 1;
        while(i < j) {
            char hold = s[i];
            s[i] = s[j];
            s[j] = hold;
            i++;
            j--;
        }

        return s;
    }
};
