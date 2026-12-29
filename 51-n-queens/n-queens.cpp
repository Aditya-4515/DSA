
class Solution {
public:
    vector<vector<string>> ans;

    void solve(int row, int n, vector<string>& board,
               vector<bool>& col,
               vector<bool>& diag1,
               vector<bool>& diag2) {

        // All queens are placed successfully
        if (row == n) {
            ans.push_back(board);
            return;
        }

        for (int j = 0; j < n; j++) {

            // Check column and diagonals
            if (col[j] || diag1[row - j + n - 1] ||
                diag2[row + j]) {
                continue;
            }

            // Place queen
            board[row][j] = 'Q';
            col[j] = true;
            diag1[row - j + n - 1] = true;
            diag2[row + j] = true;

            // Move to next row
            solve(row + 1, n, board, col, diag1, diag2);

            // Backtracking
            board[row][j] = '.';
            col[j] = false;
            diag1[row - j + n - 1] = false;
            diag2[row + j] = false;
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        ans.clear();

        vector<string> board(n, string(n, '.'));

        vector<bool> col(n, false);
        vector<bool> diag1(2 * n - 1, false);
        vector<bool> diag2(2 * n - 1, false);

        solve(0, n, board, col, diag1, diag2);

        return ans;
    }
};

