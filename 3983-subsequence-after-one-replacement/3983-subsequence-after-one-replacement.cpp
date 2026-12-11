class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;

        // dp0: min index in t matched using 0 replacements (-1 means before index 0)
        // dp1: min index in t matched using <= 1 replacement
        int dp0 = -1, dp1 = -1;

        for (char c : s) {
            // 1. Transition for dp1 (using <= 1 replacement)
            int next_dp1 = m; // m represents an invalid/unreachable state

            // Option A: Replace current char 'c' to match t[dp0 + 1]
            if (dp0 + 1 < m) {
                next_dp1 = dp0 + 1;
            }

            // Option B: Keep 'c' as-is, advance dp1 to the next matching char in t
            if (dp1 + 1 < m) {
                int j = dp1 + 1;
                while (j < m && t[j] != c) {
                    j++;
                }
                next_dp1 = min(next_dp1, j);
            }

            // 2. Transition for dp0 (using 0 replacements)
            int next_dp0 = m;
            if (dp0 + 1 < m) {
                int j = dp0 + 1;
                while (j < m && t[j] != c) {
                    j++;
                }
                next_dp0 = j;
            }

            dp0 = next_dp0;
            dp1 = next_dp1;

            // Early exit if even 1 replacement cannot form a subsequence
            if (dp1 >= m) return false;
        }

        return dp1 < m;
    }
};