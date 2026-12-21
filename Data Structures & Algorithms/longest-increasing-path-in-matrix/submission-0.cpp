class Solution {
public:
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};
    int n, m, ans;
    
    int dfs(vector<vector<int>>& matrix, vector<vector<int>>& dp, int x, int y) {
        if (dp[x][y] != 0) 
            return dp[x][y];
        dp[x][y] = 1;
        for (int i = 0; i < 4; i++) {
            int di = x + dx[i], dj = y + dy[i];
            if (di >= 0 && dj >= 0 && di < n && dj < m && matrix[di][dj] > matrix[x][y]) {
                dp[x][y] = max(dp[x][y], dfs(matrix, dp, di, dj) + 1);
            }
        }
        return dp[x][y];
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        n = matrix.size();
        m = matrix[0].size();
        ans = 0;
        // each dp[i][j] hold the longest increasing path start with it
       
        vector<vector<int>> dp(n, vector<int>(m, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                ans = max(ans, dfs(matrix, dp, i, j));
            }
        }

        return ans;

    }
};
