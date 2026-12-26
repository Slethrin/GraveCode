class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& v) {
        int m = v.size(), n = v[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 1e9));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (v[i][j] != 0) {
                    int temp = 1e7;
                    if (i > 0) {
                        temp = dp[i - 1][j];
                    }
                    if (j > 0) {
                        temp = min(dp[i][j - 1], temp);
                    }

                    if (temp != 1e7) {
                        dp[i][j] = min(1 + temp, dp[i][j]);
                    }
                } else {
                    dp[i][j] = 0;
                }
            }
        }
        for (int i = m - 1; i >= 0; i--) {
            for (int j = n - 1; j >= 0; j--) {
                if (v[i][j] != 0) {
                    int temp = 1e7;
                    if (i < m - 1) {
                        temp = dp[i + 1][j];
                    }
                    if (j < n - 1) {
                        temp = min(dp[i][j + 1], temp);
                    }
                    if (temp != 1e7) {
                        dp[i][j] = min(1 + temp, dp[i][j]);
                    }
                } else {
                    dp[i][j] = 0;
                }
            }
        }
        return dp;
    }
};