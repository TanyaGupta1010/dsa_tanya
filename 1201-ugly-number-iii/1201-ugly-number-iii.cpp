class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long la = a, lb = b, lc = c;
        
        // Calculate pairwise and triple LCMs using long to prevent overflow
        long ab = std::lcm(la, lb);
        long ac = std::lcm(la, lc);
        long bc = std::lcm(lb, lc);
        long abc = std::lcm(ab, lc);

        long left = 1;
        long right = 2000000000; // Problem guarantees the answer fits in a 32-bit signed int

        while (left < right) {
            long mid = left + (right - left) / 2;
            
            // Count positive integers <= mid divisible by a, b, or c
            long count = (mid / la) + (mid / lb) + (mid / lc)
                       - (mid / ab) - (mid / ac) - (mid / bc)
                       + (mid / abc);

            if (count >= n) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        return static_cast<int>(left);
    }
};