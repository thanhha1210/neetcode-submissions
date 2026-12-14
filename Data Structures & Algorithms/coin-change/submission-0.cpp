class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, INT32_MAX);
        sort(coins.begin(), coins.end());
        dp[0] = 0;
        for (int i = 1; i < amount + 1; i++) {
            for (int j = 0; j < coins.size(); j++) {
                if (coins[j] > i) break;
                else if (dp[i - coins[j]] != INT32_MAX)
                    dp[i] = min(dp[i], dp[i - coins[j]] + 1);
            }
        }
        return (dp[amount] == INT32_MAX) ? -1 : dp[amount];
    }
};