
class Solution {
public:

    vector<vector<int>> adj;
    vector<int> indegree;
    vector<int> score;
    vector<long long> dp;

    long long dfs(int mask, int n) {
       
        // All nodes processed
        if (mask == (1 << n) - 1) {
            return 0;
        }

        // Already calculated
        if (dp[mask] != -1) {
            return dp[mask];
        } 

        long long maximum = 0;

        // Current position
        int position = __builtin_popcount(mask) + 1;

        // Try every available node
        for (int node = 0; node < n; node++) {

            // Already processed
            if (mask & (1 << node)) {
                continue;
            } 

            // Node must have indegree 0
            if (indegree[node] != 0) {
                continue;
            }

            // Process this node
            int newMask = mask | (1 << node);
            
            // Temporarily decrease neighbours' indegree
            for (auto neighbour : adj[node]) {
                indegree[neighbour]--;
            } 
            
            // Recursion
            long long profit =
                1LL * score[node] * position +
                dfs(newMask, n);

            maximum = max(maximum, profit);

            // Backtracking: restore indegree
            for (auto neighbour : adj[node]) {
                indegree[neighbour]++;
            }
        }

        return dp[mask] = maximum;
    }

    int maxProfit(int n, vector<vector<int>>& edges,
                  vector<int>& score) {

        this->score = score;

        adj.assign(n, {});
        indegree.assign(n, 0);

        // Build graph
        for (auto &e : edges) {

            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            indegree[v]++;
        }

        // Memoization
        dp.assign(1 << n, -1);

        return dfs(0, n);
    }
};
