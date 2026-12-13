class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();

        priority_queue<pair<int,int>> pq;

        for(int i = 0; i < n; i++) {
            pq.push({abs(nums[i]), i});
        }

        pair<int,int> p = pq.top();
        int first = nums[p.second];
        pq.pop();

        pair<int,int> q = pq.top();
        int second = nums[q.second];

        long long ans = 1LL * first * second * 100000;

        return abs(ans);
    }
};