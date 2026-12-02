class Solution {
public:
    vector<bool> vis;
    vector<vector<int>> g;

    void dfs(int nn){
        vis[nn] = 1;
        for(auto ch: g[nn]) if(!vis[ch]) dfs(ch);
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        int m = edges.size();
        if(m!=n-1) return false;
        g.resize(n);
        vis.assign(n, 0);
        for(auto edge: edges){
            g[edge[0]].push_back(edge[1]);
            g[edge[1]].push_back(edge[0]);
        }

        dfs(0);
        for(int i=0; i<n; i++) if(!vis[i]) return false;
        return true;
    }
};
