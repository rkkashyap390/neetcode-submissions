class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& in) {
        int n = in.size();
        sort(in.begin(), in.end());
        int x=in[0][0], y=in[0][1];
        vector<vector<int>> ans;

        for(int i=1; i<n; i++){
            if(in[i][0]>y) {ans.push_back({x,y}); x=in[i][0]; y=in[i][1];}
            else {x=min(x,in[i][0]); y=max(y,in[i][1]);}
        }
        ans.push_back({x,y});
        return ans;
    }
};
