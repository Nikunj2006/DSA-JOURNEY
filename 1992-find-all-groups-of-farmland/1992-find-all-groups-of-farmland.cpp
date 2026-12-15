
class Solution {
public:
    int m, n;

    void dfs(int r, int c, vector<vector<int>>& land,
             int& maxRow, int& maxCol) {

        if (r < 0 || c < 0 || r >= m || c >= n || land[r][c] == 0)
            return;

        land[r][c] = 0;

        maxRow = max(maxRow, r);
        maxCol = max(maxCol, c);

        dfs(r + 1, c, land, maxRow, maxCol);
        dfs(r - 1, c, land, maxRow, maxCol);
        dfs(r, c + 1, land, maxRow, maxCol);
        dfs(r, c - 1, land, maxRow, maxCol);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1) {
                    int maxRow = i;
                    int maxCol = j;

                    dfs(i, j, land, maxRow, maxCol);

                    ans.push_back({i, j, maxRow, maxCol});
                }
            }
        }

        return ans;
    }
};
