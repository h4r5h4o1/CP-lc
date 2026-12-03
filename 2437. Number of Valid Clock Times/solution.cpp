class Solution {
public:
    int countTime(string time) {
        int p = 1;
        if(time[3] == '?'){
            p*=6;
        }
        if(time[4] == '?'){
            p*=10;
        }
        if(time[0] != '?' && time[1] == '?'){
            if(time[0] == '2') p*=4;
            else p*=10;
        }
        if(time[0] == '?' && time[1] == '?') p*=24;
        if(time[0] == '?' && time[1] != '?'){
            if(time[1] > '3') p*= 2;
            else p*= 3;
        }
        return p;
    }
};