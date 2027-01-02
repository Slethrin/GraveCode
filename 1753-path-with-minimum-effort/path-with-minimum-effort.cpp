class Solution {
public:
    bool valid(int m, int n, int i, int j) {
        if (i < 0 || i >= m || j < 0 || j >= n) {
            return false;
        }
        return true;
    }
    int minimumEffortPath(vector<vector<int>>& v) {
        int m = v.size(), n = v[0].size();
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>>
            pq;
        vector<vector<int>> dp(m, vector<int>(n, INT_MAX));
        pq.push({0, 0, 0});
        vector<int> x = {1, -1, 0, 0};
        vector<int> y = {0, 0, 1, -1};
        dp[0][0] = 0;
        while (!pq.empty()) {
            vector<int> top = pq.top();
            pq.pop();
            if (top[0] > dp[top[1]][top[2]])
                continue;
            if (top[1] == m - 1 && top[2] == n - 1) {
                return top[0];
            }
            for (int k = 0; k < 4; k++) {
                int newx = x[k] + top[1];
                int newy = y[k] + top[2];
                if (valid(m, n, newx, newy)) {
                    int neweffort = abs(v[newx][newy] - v[top[1]][top[2]]);
                    neweffort = max(top[0], neweffort);
                    if (neweffort < dp[newx][newy]) {
                        dp[newx][newy] = neweffort; 
                        pq.push({neweffort, newx, newy});
                    }
                }
            }
        }
        return 0;
    }
};