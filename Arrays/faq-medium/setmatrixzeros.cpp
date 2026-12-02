class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int> zeroRow(n,0);
        vector<int> zeroCol(m,0);
        
        for(int i = 0;i<n; i++){
            for(int j =0;j< m;j++){
                if(matrix[i][j]==0){
                    zeroRow[i] = 1;
                    zeroCol[j] = 1;
                }
            }
        }
        
        for(int i=;i< n;i++){
            for(int j=0;j <m;j++){
                if(zeroRow[i]==1||zeroCol[j]==1){
                    matrix[i][j] = 0;
                }
            }
        }
    }
};
