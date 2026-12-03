class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        int tot = 0;
        int count = 0;
        int t = 0;
        for(int val : apple) tot = tot + val;
        sort(capacity.begin() , capacity.end() , greater<int>());
        for(int val : capacity){
            t = t + val;
            count++;
            if(t >= tot) break;
        }
        return count;
    }
};