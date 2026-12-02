class Solution {
public:
    bool ok(int x, int y, int n, int m, vector<vector<bool>>& vis){
        return (x>=0 && x<n && y>=0 && y<m && !vis[x][y]);
    }

    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n=matrix.size(), m=matrix[0].size();
        int dir = 0;
        vector<int> ans;
        vector<int> dx = {0, 1, 0, -1};
        vector<int> dy = {1, 0, -1, 0};
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        
        int x=0, y=0;
        while(1) {
            if(ans.size()==m*n) break;
            ans.push_back(matrix[x][y]);
            vis[x][y] = 1;
            int cx=x+dx[dir], cy=y+dy[dir];
            if(ok(cx,cy,n,m,vis)){
                x=cx; y=cy;
            }else{
                dir = (dir+1)%4;
                x=x+dx[dir];
                y=y+dy[dir];
            }
        }
        return ans;   
    }
};
