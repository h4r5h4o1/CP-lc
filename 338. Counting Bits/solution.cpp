class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;
        for(int i = 0 ; i <= n ; i++){
            int j = i;
            int count = 0;
            while(j){
                count = count + j%2;
                j = j/2;
            }
            ans.push_back(count);
        }
        return ans;
    }
};