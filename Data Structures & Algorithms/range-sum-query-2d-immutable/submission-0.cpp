class NumMatrix {
public:
    vector<vector<int>> grid; 
    NumMatrix(vector<vector<int>>& matrix) {
        grid = matrix;
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int total = 0;
        for (int r = row1; r <= row2; r++) {
            for (int c = col1; c <= col2; c++) {
                total += grid[r][c];
            }
        }
        return total;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */