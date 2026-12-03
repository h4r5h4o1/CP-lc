class Solution {
public:
    int maxCount(int m, int n, vector<vector<int>>& ops) {
        int a = m;
        int b = n;
        for(int i = 0 ; i < ops.size() ; i++){
            if(a>ops[i][0]) a = ops[i][0];
            if(b>ops[i][1]) b = ops[i][1];
        }
        return a*b;
    }
};