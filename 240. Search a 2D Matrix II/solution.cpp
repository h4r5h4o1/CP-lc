class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        for(int r = 0 ; r < n ; r++){
            int l = 0;
            int h = matrix[r].size()-1;
            while(l<=h){
                int m = l + (h-l)/2;
                if(matrix[r][m] < target)l = m +1;
                if(matrix[r][m] > target)h = m -1;
                if(matrix[r][m] == target) return true;
            }
        }
        return false;
    }
};