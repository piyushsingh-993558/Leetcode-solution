
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Apply range updates for existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int L = max(0, i - lights[i]);
                int R = min(n - 1, i + lights[i]);

                diff[L]++;

                diff[R + 1]--;
            }
        }

        int cumSum = 0;
        int result = 0;

        // Step 2: Traverse and install additional bulbs greedily
        for (int i = 0; i < n; i++) {

            cumSum += diff[i];

            if (cumSum == 0) {

                result++;

                // New bulb placed at i + 1
                // It covers i to i + 2
                cumSum++;

                int R = min(n - 1, i + 2);

                diff[R + 1]--;
            }
        }

        return result;
    }
};
