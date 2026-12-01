class Solution {
public:
    int n, m;
    vector<vector<bool>> pac, atl;
    vector<int> dx = {1, 0, -1, 0};
    vector<int> dy = {0, -1, 0, 1};

    bool isok(int x, int y, vector<vector<bool>>& vis) {
        return (x>=0 && x<n && y>=0 && y<m && !vis[x][y]);
    }

    void dfs(int x, int y, vector<vector<bool>>& vis, vector<vector<int>>& heights) {
        if(vis[x][y]) return;
        vis[x][y] = true;

        for(int i=0; i<4; i++){
            int cx=x+dx[i], cy=y+dy[i];
            if(isok(cx,cy,vis) && heights[cx][cy]>=heights[x][y]) dfs(cx, cy, vis, heights);
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        n = heights.size();
        m = heights[0].size();
        pac = vector<vector<bool>>(n, vector<bool>(m, false));
        atl = vector<vector<bool>>(n, vector<bool>(m, false));

        for(int i=0; i<n; i++) dfs(i, 0, pac, heights);
        for(int j=0; j<m; j++) dfs(0, j, pac, heights);
        for(int i=0; i<n; i++) dfs(i, m-1, atl, heights);
        for(int j=0; j<m; j++) dfs(n-1, j, atl, heights);

        vector<vector<int>> ans;
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(pac[i][j] & atl[i][j]) ans.push_back({i,j});
            }
        }

        return ans;
    }
};
