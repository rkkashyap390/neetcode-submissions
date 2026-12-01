class Solution {
public:
    bool ans;
    int n, m;
    string cword = "";
    vector<vector<bool>> vis;
    vector<int> dx = {1, 0, -1, 0};
    vector<int> dy = {0, 1, 0, -1};

    bool isok(int x, int y) {
        if(x>=0 && x<n && y>=0 && y<m && !vis[x][y]) return true;
        return false;
    }

    void rec(int idx, string& word, int x, int y, vector<vector<char>>& board) {
        vis[x][y] = true;
        cword += board[x][y];
        if(cword == word) {
            ans = true;
            return;
        }

        for(int i=0; i<4; i++){
            int cx = x+dx[i], cy = y+dy[i];
            if(isok(cx,cy) && board[cx][cy]==word[idx+1]) {
                rec(idx+1, word, cx, cy, board);
            }
        }

        cword.pop_back();
        vis[x][y] = false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        ans = false;
        n = board.size();
        m = board[0].size();
        vis = vector<vector<bool>>(n, vector<bool>(m, false));
        
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(board[i][j] == word[0]) rec(0, word, i, j, board);
                if(ans) return ans;
            }
        }

        return ans;
    }
};
