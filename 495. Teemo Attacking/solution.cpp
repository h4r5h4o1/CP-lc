class Solution {
public:
    int findPoisonedDuration(vector<int>& s, int duration) {
        int time = 0;
        for(int i = 0 ; i < s.size()-1 ; i++){
            if(s[i+1]>s[i]+duration-1) time+=duration;
            else time+= s[i+1]-s[i];
        }
        return time+duration;
    }
};