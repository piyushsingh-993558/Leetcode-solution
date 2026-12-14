
class Solution {
public:
    int m, n;
    vector<vector<int>> dp1, dp2;

    // Normal pyramid: move downwards
    int solve(int i, int j, vector<vector<int>>& grid) {

        if (i >= m || j < 0 || j >= n)
            return 0;

        if (grid[i][j] == 0)
            return 0;

        if (dp1[i][j] != -1)
            return dp1[i][j];

        int a = solve(i + 1, j - 1, grid);
        int b = solve(i + 1, j, grid);
        int c = solve(i + 1, j + 1, grid);

        return dp1[i][j] = 1 + min({a, b, c});
    }

    // Inverse pyramid: move upwards
    int solve2(int i, int j, vector<vector<int>>& grid) {

        if (i < 0 || j < 0 || j >= n)
            return 0;

        if (grid[i][j] == 0)
            return 0;

        if (dp2[i][j] != -1)
            return dp2[i][j];

        int a = solve2(i - 1, j - 1, grid);
        int b = solve2(i - 1, j, grid);
        int c = solve2(i - 1, j + 1, grid);

        return dp2[i][j] = 1 + min({a, b, c});
    }

    int countPyramids(vector<vector<int>>& grid) {

        m = grid.size();
        n = grid[0].size();

        dp1.assign(m, vector<int>(n, -1));
        dp2.assign(m, vector<int>(n, -1));

        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                int h1 = solve(i, j, grid);
                int h2 = solve2(i, j, grid);

                ans += max(0, h1 - 1);
                ans += max(0, h2 - 1);
            }
        }

        return ans;
    }
};
