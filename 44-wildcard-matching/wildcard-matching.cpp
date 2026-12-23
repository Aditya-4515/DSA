
class Solution {
public:
    bool isMatch(string s, string p) {
        int i = 0, j = 0;
        int star = -1, match = 0;

        while (i < s.size()) {

            // Characters match or pattern has '?'
            if (j < p.size() && (p[j] == '?' || p[j] == s[i])) {
                i++;
                j++;
            }

            // Pattern has '*'
            else if (j < p.size() && p[j] == '*') {
                star = j;
                match = i;
                j++;
            }

            // Use the previous '*' to match more characters
            else if (star != -1) {
                j = star + 1;
                match++;
                i = match;
            }

            // No match possible
            else {
                return false;
            }
        }

        // Ignore remaining '*' characters
        while (j < p.size() && p[j] == '*') {
            j++;
        }

        return j == p.size();
    }
};
