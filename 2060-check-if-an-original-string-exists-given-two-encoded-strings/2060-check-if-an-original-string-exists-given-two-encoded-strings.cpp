class Solution {
private:
    // Memoization table: i in [0..40], j in [0..40], diff in [-999..999] shifted by +1000
    // -1 = unvisited, 0 = false, 1 = true
    int memo[41][41][2000];

    bool dfs(const string& s1, const string& s2, int i, int j, int diff) {
        int n = s1.size();
        int m = s2.size();

        // Base case: both strings fully processed
        if (i == n && j == m) {
            return diff == 0;
        }

        int& res = memo[i][j][diff + 1000];
        if (res != -1) {
            return res;
        }

        // 1. Expand digits in s1 if s1 is behind or tied (diff <= 0)
        if (i < n && isdigit(s1[i]) && diff <= 0) {
            int val = 0;
            for (int k = i; k < n && isdigit(s1[k]); ++k) {
                val = val * 10 + (s1[k] - '0');
                if (dfs(s1, s2, k + 1, j, diff + val)) {
                    return res = 1;
                }
            }
            return res = 0;
        }

        // 2. Expand digits in s2 if s2 is behind or tied (diff >= 0)
        if (j < m && isdigit(s2[j]) && diff >= 0) {
            int val = 0;
            for (int k = j; k < m && isdigit(s2[k]); ++k) {
                val = val * 10 + (s2[k] - '0');
                if (dfs(s1, s2, i, k + 1, diff - val)) {
                    return res = 1;
                }
            }
            return res = 0;
        }

        // 3. Consume 1 wildcard from s1 against a literal character in s2
        if (diff > 0 && j < m && !isdigit(s2[j])) {
            return res = dfs(s1, s2, i, j + 1, diff - 1);
        }

        // 4. Consume 1 wildcard from s2 against a literal character in s1
        if (diff < 0 && i < n && !isdigit(s1[i])) {
            return res = dfs(s1, s2, i + 1, j, diff + 1);
        }

        // 5. Match two literal characters directly when diff == 0
        if (diff == 0 && i < n && j < m && s1[i] == s2[j]) {
            return res = dfs(s1, s2, i + 1, j + 1, 0);
        }

        return res = 0;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        memset(memo, -1, sizeof(memo));
        return dfs(s1, s2, 0, 0, 0);
    }
};