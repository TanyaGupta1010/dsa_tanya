class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;

        vector<int> left(n, 1);
        vector<int> right(n, 1);

        // Longest non-decreasing subarray ending at i
        for (int i = 1; i < n; ++i) {
            if (nums[i] >= nums[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Longest non-decreasing subarray starting at i
        for (int i = n - 2; i >= 0; --i) {
            if (nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int maxLen = 1;
        for (int i = 0; i < n; ++i) {
            // Option 1: Extend the subarray ending at i-1 or starting at i+1 by replacing nums[i]
            if (i > 0) maxLen = max(maxLen, left[i - 1] + 1);
            if (i < n - 1) maxLen = max(maxLen, right[i + 1] + 1);

            // Option 2: Bridge left and right subarrays by replacing nums[i]
            if (i > 0 && i < n - 1 && nums[i - 1] <= nums[i + 1]) {
                maxLen = max(maxLen, left[i - 1] + 1 + right[i + 1]);
            }
        }

        return maxLen;
    }
};