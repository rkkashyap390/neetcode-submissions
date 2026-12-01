class Solution {
public:
    int n;

    int rob(vector<int>& nums) {
        n = nums.size();
        if(n<=2) return *max_element(nums.begin(), nums.end());

        // vector<vector<int>> dp(n, vector<int>(2, 0));
        // dp[0][0] = 0;       i-2
        // dp[0][1] = nums[0]; i-2
        // dp[1][0] = nums[0]; i-1
        // dp[1][1] = nums[1]; i-1

        int dp10 = nums[0];
        int dp11 = nums[1];
        int dp20 = 0;
        int dp21 = nums[0];
        int dp00 = 0;
        int dp01 = 0;

        for(int i=2; i<n; i++){
            dp00 = max(dp10, dp11);
            dp01 = max(dp20, dp21) + nums[i];
            dp20 = dp10; dp21 = dp11;
            dp10 = dp00; dp11 = dp01;
            // dp[i][0] = max(dp[i-1][0], dp[i-1][1]);
            // dp[i][1] = max(dp[i-2][0], dp[i-2][1]) + nums[i];
        }

        return max(dp00, dp01);
    }
};
