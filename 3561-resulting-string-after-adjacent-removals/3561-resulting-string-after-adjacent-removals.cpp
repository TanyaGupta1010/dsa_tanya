class Solution {
public:
    string resultingString(string s) {
        string ans; // Acts as a stack
        
        for (char c : s) {
            if (!ans.empty() && isConsecutive(ans.back(), c)) {
                ans.pop_back();
            } else {
                ans.push_back(c);
            }
        }
        
        return ans;
    }

private:
    bool isConsecutive(char a, char b) {
        int diff = abs(a - b);
        // Consecutive if ASCII difference is 1, or circular wrap-around ('a' and 'z')
        return diff == 1 || diff == 25;
    }
};