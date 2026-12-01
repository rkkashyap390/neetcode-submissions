class Solution {
public:
    vector<vector<int>> g;
    vector<int> indeg;
    vector<bool> vis;
    int cnt;

    bool canFinish(int n, vector<vector<int>>& pre) {
        g = vector<vector<int>>(n);
        vis = vector<bool>(n, 0);
        indeg = vector<int>(n, 0);
        cnt = 0;

        for(auto p: pre){
            g[p[1]].push_back(p[0]);
            indeg[p[0]]++;
        }

        queue<int> q;
        for(int i=0; i<n; i++) if(indeg[i]==0) {q.push(i); vis[i]=1; cnt++;}

        while(!q.empty()){
            int nn = q.front();
            q.pop();

            for(auto ch: g[nn]){
                if(!vis[ch]){
                    indeg[ch]--;
                    if(indeg[ch]==0) {
                        q.push(ch);
                        vis[ch] = 1;
                        cnt++;
                    }
                }
            }
        }

        return cnt == n;
    }
};
