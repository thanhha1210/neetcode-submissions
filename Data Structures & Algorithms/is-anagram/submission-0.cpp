class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();
        if (s.size() != t.size()) return false;
        vector<vector<int>> dp(2, vector<int>(26, 0));
        for (int i = 0; i < n; i++) {
            dp[0][s[i] - 'a']++;
            dp[1][t[i] - 'a']++;
        }
        for (int i = 0; i < 26; i++) {
            if (dp[0][i] != dp[1][i]) 
                return false;
        }
        return true;
    }
};
