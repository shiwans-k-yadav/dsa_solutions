class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int  n = matrix[0].size();
        int i=0;
        while(i<m){
            int j=0;
            while(j<n){
                if(matrix[i][j]==target){
                    return true;
                }
                else if(matrix[i][j]>target){
                    break;
                }
                else{
                    j++;
                }
            }
            i++;
        }
        return false;
    }
};
