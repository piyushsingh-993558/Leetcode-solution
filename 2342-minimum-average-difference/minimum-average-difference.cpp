class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> prefix(n);
        vector<long long> suffix(n);

        prefix[0] = nums[0];
        suffix[n-1] = nums[n-1];

        for(int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] + nums[i];
        }

        for(int i = n-2; i >= 0; i--) {
            suffix[i] = suffix[i+1] + nums[i];
        }

        long long minimum = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n-1; i++) {

            long long first_count = prefix[i] / (i+1);

            long long second_count = suffix[i+1] / (n-i-1);

            long long difference = abs(first_count - second_count);

            if(difference < minimum) {
                minimum = difference;
                ans = i;
            }
        }

      
        long long difference = prefix[n-1] / n;

        if(difference < minimum) {
            minimum = difference;
            ans = n-1;
        }

        return ans;
    }
};