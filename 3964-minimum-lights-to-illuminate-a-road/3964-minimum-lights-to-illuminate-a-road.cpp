class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // 1. Mark illuminated ranges using a difference array
        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                diff[l]++;
                diff[r + 1]--;
            }
        }

        // 2. Sweep through the road and greedily place new bulbs
        int addedBulbs = 0;
        int activeLights = 0;
        int coveredUntil = -1;

        for (int i = 0; i < n; ++i) {
            activeLights += diff[i];

            // If position i is unlit by existing bulbs and outside new bulb coverage
            if (activeLights == 0 && i > coveredUntil) {
                addedBulbs++;
                // Placing a bulb at i + 1 covers [i, i + 1, i + 2]
                coveredUntil = i + 2;
            }
        }

        return addedBulbs;
    }
};