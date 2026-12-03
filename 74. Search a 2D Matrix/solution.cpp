class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l = 0;
        int h = matrix.size()-1;
        int m;
        while(l<=h){
            m = l + (h-l)/2;
            if(matrix[m][0] < target && matrix[m][matrix[m].size()-1] < target)l++;
            if(matrix[m][0] > target)h--;
            if(matrix[m][0] <= target && matrix[m][matrix[m].size()-1] >= target) break;
        }
        int r = m;
        l = 0;
        h = matrix[r].size()-1;
        while(l<=h){
            m = l + (h-l)/2;
            if(matrix[r][m] < target)l++;
            if(matrix[r][m] > target)h--;
            if(matrix[r][m] == target) break;
        }
        int c = m;
        return matrix[r][c] == target; 
    }
};