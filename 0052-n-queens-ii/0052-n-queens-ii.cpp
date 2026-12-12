class Solution {
public:
    int ans = 0;
    void solve(int row, int n, vector<string>& board) {
        if(row == n) {
            ans++;
            return;
        }

        for(int col = 0; col < n; col++) {
            bool safe = true;

            // Check column and diagonals
            for(int i = 0; i < row; i++) {
                if(board[i][col] == 'Q' ||
                   (col - (row-i) >= 0 && board[i][col-(row-i)] == 'Q') ||
                   (col + (row-i) < n && board[i][col+(row-i)] == 'Q')) {
                    safe = false;
                    break;
                }
            }
            if(safe) {
                board[row][col] = 'Q';
                solve(row + 1, n, board);
                board[row][col] = '.';
            }
        }
    }
    int totalNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        solve(0, n, board);
        return ans;
    }
};