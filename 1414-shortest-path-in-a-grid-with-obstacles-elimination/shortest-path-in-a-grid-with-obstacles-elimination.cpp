class Solution {
public:
    int shortestPath(vector<vector<int>>& m, int k) {
        queue<pair<int, pair<int, int>>> q;
        if (m[0][0] == 1)
            k--;
        if (k < 0)
            return -1;
        int rows = m.size(), cols = m[0].size();
        if (rows == 1 && cols == 1)
            return 0;
        unordered_map<string, bool> isVis;
        q.push({k, {0, 0}});

        isVis["0_0_" + to_string(k)] = true;
        vector<pair<int, int>> v = {{0, 1}, {1, 0}, {-1, 0}, {0, -1}};
        int ans = INT_MAX, step = 0;
        while (!q.empty()) {
            int n = q.size();
            while (n--) {
                pair<int, pair<int, int>> p = q.front();
                q.pop();
                for (int i = 0; i < 4; i++) {
                    int nx = p.second.first + v[i].first;
                    int ny = p.second.second + v[i].second;

                    if (nx >= 0 && ny >= 0 && nx < m.size() &&
                        ny < m[0].size()) {
                        if (p.first - m[nx][ny] < 0)
                            continue;

                        string s = to_string(nx) + "_" + to_string(ny) + "_" +
                                   to_string(p.first - 1);
                        if (isVis[s]) {
                            continue;
                        }
                        if (nx == m.size() - 1 && ny == m[0].size() - 1) {
                            return step + 1;
                        }

                        isVis[s] = true;
                        q.push({p.first - m[nx][ny], {nx, ny}});
                    }
                }
            }
            step++;
        }
        return -1;
    }
};