class Solution {
public:

    int expand(string &s, int l, int r) {

        while (l >= 0 && r < s.length() && s[l] == s[r]) {
            l--;
            r++;
        }

        return r - l - 1;
    }

    string longestPalindrome(string s) {

        int start = 0;
        int maxLen = 0;

        for (int i = 0; i < s.length(); i++) {

            // Odd length palindrome
            int len1 = expand(s, i, i);

            // Even length palindrome
            int len2 = expand(s, i, i + 1);

            int len = max(len1, len2);

            if (len > maxLen) {
                maxLen = len;
                start = i - (len - 1) / 2;
            }
        }

        return s.substr(start, maxLen);
    }
};