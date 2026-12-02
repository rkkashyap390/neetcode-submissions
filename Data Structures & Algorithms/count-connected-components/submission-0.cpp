class Solution {
public:
    vector<vector<int>> g;
    vector<bool> vis;

    void dfs(int nn){
        vis[nn] = 1;
        for(auto ch: g[nn]){
            if(!vis[ch]) dfs(ch);
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        g.resize(n);
        vis.resize(n);
        for(auto edge: edges){
            g[edge[0]].push_back(edge[1]);
            g[edge[1]].push_back(edge[0]);
        }

        int ans = 0;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                ans++;
                dfs(i);
            }
        }

        return ans;
    }
};
