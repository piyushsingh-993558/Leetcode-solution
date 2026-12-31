

class Solution {
public:
    long long countSubarrays(vector<int>& nums) {

        map<pair<int,int>, long long> prev;
        long long ans = 0;

        for (int x : nums) {

            map<pair<int,int>, long long> curr;

            // Start a new subarray
            curr[{x, x}]++;
           
            // Extend all previous states
            for (auto &it : prev) {

                int AND = it.first.first;
                int GCD = it.first.second;
                long long freq = it.second;

                int newAND = AND & x;
                int newGCD = gcd(GCD, x);

                curr[{newAND, newGCD}] += freq;
            }

            // Count valid subarrays
            for (auto &it : curr) {

                int AND = it.first.first;
                int GCD = it.first.second;
                long long freq = it.second;

                if (AND == GCD) {
                    ans += freq;
                }
            }

            // Update previous states
            prev = curr;
        }

        return ans;
    }
};
 