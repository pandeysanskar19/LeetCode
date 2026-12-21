class Solution {
    int memo[41][41][2001];

    bool dfs(int i, int j, int diff, const string& s1, const string& s2) {
        int n = s1.size(), m = s2.size();
        if (i == n && j == m) return diff == 0;

        int& res = memo[i][j][diff + 1000];
        if (res != -1) return res;

        // If s1[i] is a digit, expand it when s1 is not already strictly ahead
        if (i < n && isdigit(s1[i]) && diff <= 0) {
            int val = 0;
            for (int k = i; k < n && isdigit(s1[k]); ++k) {
                val = val * 10 + (s1[k] - '0');
                if (dfs(k + 1, j, diff + val, s1, s2)) {
                    return res = 1;
                }
            }
            return res = 0;
        }

        // If s2[j] is a digit, expand it when s2 is not already strictly ahead
        if (j < m && isdigit(s2[j]) && diff >= 0) {
            int val = 0;
            for (int k = j; k < m && isdigit(s2[k]); ++k) {
                val = val * 10 + (s2[k] - '0');
                if (dfs(i, k + 1, diff - val, s1, s2)) {
                    return res = 1;
                }
            }
            return res = 0;
        }

        // Both are letters (or one string is exhausted)
        if (diff == 0) {
            if (i < n && j < m && s1[i] == s2[j]) {
                return res = dfs(i + 1, j + 1, 0, s1, s2);
            }
            return res = 0;
        } else if (diff > 0) {
            // s1 is ahead; s2 must consume a character
            return res = (j < m) ? dfs(i, j + 1, diff - 1, s1, s2) : 0;
        } else {
            // s2 is ahead; s1 must consume a character
            return res = (i < n) ? dfs(i + 1, j, diff + 1, s1, s2) : 0;
        }
    }

public:
    bool possiblyEquals(string s1, string s2) {
        memset(memo, -1, sizeof(memo));
        return dfs(0, 0, 0, s1, s2);
    }
};