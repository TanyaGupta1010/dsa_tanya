class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0; // Pointer for string s
        
        for (const string& word : words) {
            for (char c : word) {
                // If s runs out of characters mid-word, or characters mismatch
                if (i == s.size() || s[i] != c) {
                    return false;
                }
                i++;
            }
            // If we matched the entire string s at a word boundary
            if (i == s.size()) {
                return true;
            }
        }
        
        return false;
    }
};