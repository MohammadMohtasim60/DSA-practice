class Solution {
public:
    // int diagonalSum(vector<vector<int>>& mat) {
        // int m = mat.size();
        // int sum = 0;
        // for (int i = 0; i < m; i++) {
        //     sum += mat[i][i];              // Primary diagonal
        //     sum += mat[i][m - 1 - i];      // Secondary diagonal
        // }
        // // Remove center because it was added twice
        // if (m % 2 == 1) {
        //     sum -= mat[m / 2][m / 2];
        // }
        // return sum;
       int diagonalSum(vector<vector<int> >& mat) {
        int m = mat.size();
                int n= mat[0].size();
                int sum = 0;
                for(int i = 0; i < m; i++){
                    for(int j = 0; j < n; j++){
                    if(i==j)
                    sum+=mat[i][j];
                    
                    if (i + j == n - 1)
                    sum += mat[i][j];
                    }
                   
        }             
             if(n % 2 == 1) {
                   sum -= mat[n/2][n/2];
                }
                return sum;
        }
};