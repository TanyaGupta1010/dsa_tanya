class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = accumulate(nums.begin(), nums.end(), 0LL);
        long long prefixSum = 0;
        
        int minDiff = INT_MAX;
        int bestIndex = 0;

        for (int i = 0; i < n; ++i) {
            prefixSum += nums[i];
            long long suffixSum = totalSum - prefixSum;

            long long leftAvg = prefixSum / (i + 1);
            // Avoid division by zero at the last index
            long long rightAvg = (i == n - 1) ? 0 : suffixSum / (n - i - 1);

            int currentDiff = abs(leftAvg - rightAvg);

            // Strictly less (<) ensures the smallest index is kept on ties
            if (currentDiff < minDiff) {
                minDiff = currentDiff;
                bestIndex = i;
            }
        }

        return bestIndex;
    }
};