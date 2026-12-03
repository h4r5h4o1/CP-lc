class Solution {
public:
    void o(vector<vector<int>>& matrix , int si , int sj , int ei , int ej , vector<int>& ans){
        if(si == ei){
           for(int i = sj ; i <= ej ; i++){
            ans.push_back(matrix[si][i]);
           }
           return;
        }
        if(sj == ej){
            for(int i = si ; i <= ei ; i++){
            ans.push_back(matrix[i][ej]);
            }
            return;
        }
        for(int i = sj ; i < ej ; i++){
            ans.push_back(matrix[si][i]);
        }
        for(int i = si ; i < ei ; i++){
            ans.push_back(matrix[i][ej]);
        }
        for(int i = ej ; i > sj ; i--){
            ans.push_back(matrix[ei][i]);
        }
        for(int i = ei ; i > si ; i--){
            ans.push_back(matrix[i][sj]);
        }
        return;

    }
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ans;
        int r = matrix.size();
        int c = matrix[0].size();
        int si = 0;
        int ei = r-1;
        int sj = 0;
        int ej = c-1;
        while(ej >= sj && ei >= si){
            o(matrix,si,sj,ei,ej,ans);
            ei--;
            ej--;
            si++;
            sj++;
        }
        return ans;

    }
};