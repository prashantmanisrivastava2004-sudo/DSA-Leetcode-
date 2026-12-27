class Solution {
public:
    bool isSafe(vector<vector<char>>& board, int row, int col, char dig) {
        // check in the row.(agar row mw mil jaye)
        for (int i = 0; i < 9; i++) {
            if (board[i][col] == dig) {
                return false;
            }
        }
        // check in the column.(agar column me mil jaye)
        for (int j = 0; j < 9; j++) {
            if (board[row][j] == dig) {
                return false;
            }
        }

        // check in the grid(agar 3*3 ki grid me mil jaye)
        int sr = (row / 3) * 3;
        int sc = (col / 3) * 3;

        for (int i = sr; i <= sr + 2; i++) {
            for (int j = sc; j <= sc + 2; j++) {
                if (board[i][j] == dig) {
                    return false;
                }
            }
        }
        return true;
    }
    bool helper(vector<vector<char>>& board, int row, int col) {
        // base case( matlab last element me phuch gaye coordinate (9,9))
        if (row == 9) {
            return true;
        }
        int nextrow = row, nextcol = col + 1;
        if (nextcol == 9) {
            nextrow = row + 1;
            nextcol = 0;
        }
        if (board[row][col] != '.') {
            return helper(board, nextrow, nextcol);
        }
        for (char dig = '1'; dig <= '9'; dig++) {
            if (isSafe(board, row, col, dig)) {
                board[row][col] = dig;
                if (helper(board, nextrow, nextcol)) {
                    return true;
                }
                board[row][col] = '.';
            }
        }
        return false;
    }
    void solveSudoku(vector<vector<char>>& board) { helper(board, 0, 0); }
};