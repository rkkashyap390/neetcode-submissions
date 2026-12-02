class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n = s.size();
        vector<bool> dp(n+1, false);
        dp[0]=true;

        set<string> dict;
        for(auto word: wordDict) dict.insert(word);

        for(int i=0; i<=n; i++){
            if(dp[i]){
                string curr;
                for(int l=1; l<=20; l++) {
                    curr=s.substr(i,l);
                    // cout<<curr<<endl;
                    if(curr.length()<l) break;
                    if(dict.find(curr)!=dict.end()) {dp[i+l]=true;}
                }
            }
            // cout<<i<<" "<<dp[i]<<endl;
        }
        return dp[n];
    }
};
