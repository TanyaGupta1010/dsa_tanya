class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool canTransform[128][128] = {false};
        
        // Any character can "transform" into itself (zero replacements)
        for (int i = 0; i < 128; ++i) {
            canTransform[i][i] = true;
        }
        
        // Populate allowed one-way mappings
        for (const auto& m : mappings) {
            canTransform[m[0]][m[1]] = true;
        }
        
        int n = s.length();
        int m = sub.length();
        
        // Check every possible starting index in s
        for (int i = 0; i <= n - m; ++i) {
            bool isMatch = true;
            for (int j = 0; j < m; ++j) {
                if (!canTransform[sub[j]][s[i + j]]) {
                    isMatch = false;
                    break; // Early exit on mismatch
                }
            }
            if (isMatch) return true;
        }
        
        return false;
    }
};