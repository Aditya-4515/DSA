class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        unordered_map<char, int> seen;

        int left = 0;
        int maxLength = 0;

        for (int right = 0; right < s.length(); right++) {

            char ch = s[right];

            if (seen.find(ch) != seen.end() && seen[ch] >= left) {
                left = seen[ch] + 1;
            }

            seen[ch] = right;

            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};