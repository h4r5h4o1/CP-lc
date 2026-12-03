class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        if(r*c != mat.size()*mat[0].size()) return mat;
        vector<vector<int>> ans(r, vector<int>(c));
        int k = 0;
        int l = 0;
        for(int i = 0 ; i < mat.size() ; i++){
            for(int j = 0  ; j < mat[0].size() ; j++){
                ans[k][l] = mat[i][j];
                if(l == c-1){
                    k++;
                    l=0;
                }
                else{
                    l++;
                }
            }
        }
        return ans;
    }
};