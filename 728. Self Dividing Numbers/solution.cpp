class Solution {
public:
    bool sdn(int n){
        int hold = n;
        while(n){
            int a = n%10;
            if(a == 0) return false;
            if(hold%a != 0) return false;
            n = n/10;
        }
        return true;
    }
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        for(int i = left ; i<= right ; i++){
            if(sdn(i)) ans.push_back(i);
        }
        return ans;
    }
};