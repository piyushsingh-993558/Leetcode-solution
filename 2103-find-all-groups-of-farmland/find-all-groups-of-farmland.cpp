
class Solution {
public:
    void dfs(vector<vector<int>>& land,
             vector<vector<int>>& visited,
             int &x, int &y, int i, int j) {

        int n = land.size();
        int m = land[0].size();

        

        visited[i][j] = true;

        x = max(x, i);
        y = max(y, j);

        if(i+1 < n && !visited[i+1][j] && land[i+1][j] == 1) {
            dfs(land, visited, x, y, i+1, j);
        }

        if(i-1 >= 0 && !visited[i-1][j] && land[i-1][j] == 1) {
            dfs(land, visited, x, y, i-1, j);
        }

        if(j+1 < m && !visited[i][j+1] && land[i][j+1] == 1) {
            dfs(land, visited, x, y, i, j+1);
        }

        if(j-1 >= 0 && !visited[i][j-1] && land[i][j-1] == 1) {
            dfs(land, visited, x, y, i, j-1);
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int n = land.size();
        int m = land[0].size();

        vector<vector<int>> visited(n, vector<int>(m, false));
        vector<vector<int>> finalans;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(land[i][j] == 1 && !visited[i][j]) {

                    int x = i;
                    int y = j;

                    dfs(land, visited, x, y, i, j);

                    finalans.push_back({i, j, x, y});
                }
            }
        }

        return finalans;
    }
};
