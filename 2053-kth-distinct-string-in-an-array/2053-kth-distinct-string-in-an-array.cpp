class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> count;
        
        // First pass: Count occurrences of each string
        for (const string& s : arr) {
            count[s]++;
        }
        
        // Second pass: Find the kth string that appears exactly once
        for (const string& s : arr) {
            if (count[s] == 1) {
                k--;
                if (k == 0) {
                    return s;
                }
            }
        }
        
        return "";
    }
};