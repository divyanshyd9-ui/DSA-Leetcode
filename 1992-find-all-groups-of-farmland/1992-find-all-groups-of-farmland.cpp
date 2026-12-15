class Solution {
public:
    int r;
    int c;
    int maxR;
    int maxC;
    void dfs(vector<vector<int>>& land, int i, int j) {
        if (i >= r || j >=c || i < 0 || j < 0 || land[i][j] == 0) {
            return;
        }
        land[i][j] = 0;

        maxR = max(maxR, i);
        maxC = max(maxC, j);
        dfs(land, i - 1, j);
        dfs(land, i + 1, j);
        dfs(land, i, j - 1);
        dfs(land, i, j + 1);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        r = land.size();
        c = land[0].size();
        vector<vector<int>> ans;
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                if (land[i][j] == 1) {
                    maxR = i;
                    maxC = j;

                    dfs(land, i, j);

                    ans.push_back({i, j, maxR, maxC});
                }
            }
        }
        return ans;
    }
};