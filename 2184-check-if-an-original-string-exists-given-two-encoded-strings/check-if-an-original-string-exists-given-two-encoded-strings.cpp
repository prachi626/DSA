class Solution {
public:
    int dp[41][41][2001];

    bool solve(string &s1, string &s2, int i, int j, int diff) {

        if (i == s1.size() && j == s2.size())
            return diff == 0;

        if (dp[i][j][diff + 1000] != -1)
            return dp[i][j][diff + 1000];

        bool ans = false;

        // Numbers in s1
        int num = 0;
        for (int k = i; k < s1.size() && k < i + 3 && isdigit(s1[k]); k++) {
            num = num * 10 + s1[k] - '0';
            ans |= solve(s1, s2, k + 1, j, diff + num);
        }

        // Numbers in s2
        num = 0;
        for (int k = j; k < s2.size() && k < j + 3 && isdigit(s2[k]); k++) {
            num = num * 10 + s2[k] - '0';
            ans |= solve(s1, s2, i, k + 1, diff - num);
        }

        // Extra characters in s1
        if (diff > 0 && j < s2.size() && isalpha(s2[j])) {
            ans |= solve(s1, s2, i, j + 1, diff - 1);
        }

        // Extra characters in s2
        if (diff < 0 && i < s1.size() && isalpha(s1[i])) {
            ans |= solve(s1, s2, i + 1, j, diff + 1);
        }

        // Matching characters
        if (diff == 0 && i < s1.size() && j < s2.size()
            && isalpha(s1[i]) && isalpha(s2[j])
            && s1[i] == s2[j]) {

            ans |= solve(s1, s2, i + 1, j + 1, 0);
        }

        return dp[i][j][diff + 1000] = ans;
    }

    bool possiblyEquals(string s1, string s2) {
        memset(dp, -1, sizeof(dp));
        return solve(s1, s2, 0, 0, 0);
    }
};