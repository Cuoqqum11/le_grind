class NumMatrix {
    vector<vector<int>> P;
public:
    NumMatrix(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        P.assign(m + 1, vector<int>(n + 1, 0));
        for (int r = 1; r <= m; r++) {
            for (int c = 1; c <= n; c++) {
                P[r][c] = P[r-1][c] + P[r][c-1] - P[r-1][c-1] + matrix[r-1][c-1];
            }
        }
            
                
    }

    int sumRegion(int row1, int col1, int row2, int col2) {
        return P[row2+1][col2+1] - P[row1][col2+1] - P[row2+1][col1] + P[row1][col1];
    }
};