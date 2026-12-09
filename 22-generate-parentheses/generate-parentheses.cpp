class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> result;

        solve(result, "", 0, 0, n);

        return result;
    }

    void solve(vector<string>& result, string current,
               int open, int close, int n) {

        // If all parentheses are used
        if (current.length() == 2 * n) {
            result.push_back(current);
            return;
        }

        // Add opening bracket
        if (open < n) {
            solve(result, current + "(", open + 1, close, n);
        }

        // Add closing bracket
        if (close < open) {
            solve(result, current + ")", open, close + 1, n);
        }
    }
};