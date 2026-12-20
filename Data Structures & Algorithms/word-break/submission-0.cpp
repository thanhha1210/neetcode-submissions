class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n = s.size(), m = wordDict.size();
        vector<bool> dp(n + 1, 0);
        dp[0] = 1;
        for (int i = 0; i < n; i++) {
            for (auto w : wordDict) {
                int ws = w.size();
                if ((i - ws + 1 >= 0 )
                && (s.substr(i - ws + 1, ws) == w)
                && (dp[i - ws + 1] == 1))
                    dp[i + 1] = 1;
            }
        }
        return dp[n] == 1;
    }
};
