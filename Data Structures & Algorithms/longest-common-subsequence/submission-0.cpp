class Solution {
public:
    int n, m;
    vector<vector<int>> dp;

    int rec(int i, int j, string& a, string& b){
        if(i>=n || j>=m) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int ans = max(rec(i,j+1,a,b), rec(i+1,j,a,b));
        if(a[i]==b[j]) ans = max(ans, rec(i+1,j+1,a,b)+1);
        return dp[i][j]=ans;
    }

    int longestCommonSubsequence(string a, string b) {
        n=a.length();
        m=b.length();
        dp = vector<vector<int>>(n, vector<int>(m, -1));
        return rec(0, 0, a, b);
    }
};
