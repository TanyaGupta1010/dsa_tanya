class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        // Stores the most recent index of each character ('a' - 'z'), initialized to -1
        vector<int> last(26, -1); 
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            // Number of substrings where s[i] is the FIRST occurrence of that character:
            // Starts after last[c] (i - last[c] choices) and ends at or after i (n - i choices)
            ans += 1LL * (i - last[c]) * (n - i);
            last[c] = i;
        }

        return ans;
    }
};