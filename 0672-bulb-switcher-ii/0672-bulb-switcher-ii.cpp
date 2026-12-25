class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 3);
        
        if (presses == 0) return 1;
        if (presses == 1) return vector<int>{2, 3, 4}[n - 1];
        if (presses == 2) return vector<int>{2, 4, 7}[n - 1];
        
        // For 3 or more presses, all 2^n states are reachable
        return 1 << n;
    }
};