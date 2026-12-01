class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        sort(coins.begin(), coins.end(), greater<int>());

        vector<int> dp(amount+1, 1e9);
        dp[0] = 0;

        for(auto c: coins){
            for(int i=0; i<=amount; i++){
                int idx = c+i;
                if(idx>amount) break;
                dp[idx] = min(dp[idx], dp[i]+1);
            }
        }

        if(dp[amount]!=1e9) return dp[amount];
        return -1;
    }
};
