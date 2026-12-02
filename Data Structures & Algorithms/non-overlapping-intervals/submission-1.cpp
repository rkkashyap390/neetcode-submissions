class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& in) {
        sort(in.begin(), in.end());
        int ans=0, x=in[0][0], y=in[0][1], n=in.size();
        for(int i=1; i<n; i++){
            if(in[i][0]>=y){
                x=in[i][0];
                y=in[i][1];
            }else{
                ans++;
                if(in[i][1]<y) {x=in[i][0]; y=in[i][1];}
            }
        }
        return ans;
    }
};
