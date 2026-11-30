class Solution {
public:
    int res=0;
    int N, M;
    vector<vector<int>> vis;

    vector<int> dx = {1, -1, 0, 0};
    vector<int> dy = {0, 0, 1, -1};
    bool isok(int x1, int y1, vector<vector<char>>& grid) {
        if (x1>=0 && x1<N && y1>=0 && y1<M && !vis[x1][y1] && grid[x1][y1]=='1') return true;
        return false;
    }

    void dfs(int x, int y, vector<vector<char>>& grid) {
        vis[x][y] = 1;
        for(int i=0; i<4; i++) {
            if(isok(x+dx[i], y+dy[i], grid)) {
                dfs(x+dx[i], y+dy[i], grid);
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        N = grid.size();
        M = grid[0].size();
        vis = vector<vector<int>> (N, vector<int>(M, 0));

        for(int i=0; i<N; i++) {
            for(int j=0; j<M; j++) {
                if(!vis[i][j] && grid[i][j]=='1') {
                    dfs(i, j, grid);
                    res++;
                }
            }
        }

        return res;
    }
};
