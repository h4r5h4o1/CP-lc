class Solution {
public:
    int bestClosingTime(string customers) {
        int m = 0;
        int in = 0;
        for(char val : customers) if(val == 'Y') m++;
        int hold = m;
        for(int i = 0; i < customers.size(); i++){
            char val = customers[i];
            if(val == 'Y') m--;
            if(val == 'N') m++;
            if(m < hold){
                in = i+1;
                hold = m;
            } 
        }
        return in;
    }
};