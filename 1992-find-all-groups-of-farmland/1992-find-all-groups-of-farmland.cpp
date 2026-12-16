class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<bool>> visited(land.size(), vector<bool>(land[0].size(), false));
        vector<vector<int>> ans;
        int m = land.size(), n = land[0].size();

        for (int i = 0; i < m; i++){
            for (int j = 0; j < n; j++){
                if (land[i][j] && !visited[i][j]){
                    int x = i, y = j;

                    for (x = i; x < m && land[x][j]; x++){
                        for (y = j; y < n && land[x][y]; y++){
                            visited[x][y] = true;
                        }
                    }

                    ans.push_back({i, j, x-1, y-1});
                    j = y;
                }
            }
        }
        return ans;
    }
};