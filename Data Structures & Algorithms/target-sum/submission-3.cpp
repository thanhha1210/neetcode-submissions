class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum = 0;
        for (auto n : nums) 
            sum += n;
        if ((abs(target) > sum) || ((sum - target) % 2 != 0)) 
            return 0;
        int k = (sum - target) / 2;
        vector<int> dp(k + 1, 0);
        dp[0] = 1;
        for (auto n : nums) {
            for (int i = k; i >= 0; i--)
                if (i >= n)
                    dp[i] += dp[i - n];
        }
        return dp[k];
    }
};
