class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& p) {
        vector<vector<int>> ans;
        bool ok = false;
        for(auto in: intervals) {
            if(in[1]<p[0]) ans.push_back(in);
            else if(in[0]>p[1]) {if(!ok)ans.push_back(p); ans.push_back(in); ok=true;}
            else {p[0]=min(p[0],in[0]); p[1]=max(in[1],p[1]);}
        }
        if(!ok) ans.push_back(p);

        return ans;
    }
};
