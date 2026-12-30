
class Solution {
public:
    int ans = 0;

    void solve(int row, int n,
               vector<bool>& col,
               vector<bool>& diag1,
               vector<bool>& diag2) {

        // All queens are placed
        if (row == n) {
            ans++;
            return;
        }

        for (int j = 0; j < n; j++) {

            // Check column and diagonals
            if (col[j] || diag1[row - j + n - 1] ||
                diag2[row + j]) {
                continue;
            }

            // Place queen
            col[j] = true;
            diag1[row - j + n - 1] = true;
            diag2[row + j] = true;

            solve(row + 1, n, col, diag1, diag2);

            // Backtracking
            col[j] = false;
            diag1[row - j + n - 1] = false;
            diag2[row + j] = false;
        }
    }

    int totalNQueens(int n) {
        ans = 0;

        vector<bool> col(n, false);
        vector<bool> diag1(2 * n - 1, false);
        vector<bool> diag2(2 * n - 1, false);

        solve(0, n, col, diag1, diag2);

        return ans;
    }
};
