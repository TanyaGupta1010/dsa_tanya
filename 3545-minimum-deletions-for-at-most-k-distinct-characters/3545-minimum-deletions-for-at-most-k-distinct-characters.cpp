class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char c : s) {
            freq[c - 'a']++;
        }
        
        // Sort frequencies in ascending order
        sort(freq.begin(), freq.end());
        
        // Sum the smallest (26 - k) frequencies to get minimum deletions
        // (Missing letters have frequency 0, so they don't affect the sum)
        return accumulate(freq.begin(), freq.end() - k, 0);
    }
};