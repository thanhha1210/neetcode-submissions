class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        // dp[i][0] = max profit start at day i when we are allowed to buy
        // dp[i][1] = max profit start at day i when we are holding a stock
        vector<vector<int>> dp(n + 1, vector<int>(2, 0));
        for (int i = n - 1; i >= 0; i--) {
            // if buying allow -> can buy or skip today, store max in dp[i][1]
            dp[i][1] = max(dp[i + 1][0] - prices[i], dp[i + 1][1]);
            // if holding a stock -> can sell today or skip
            dp[i][0] = max(dp[i + 1][0], (i + 2 < n) ? dp[i + 2][1] + prices[i] : prices[i]);
        }
        return dp[0][1];

    }
};
