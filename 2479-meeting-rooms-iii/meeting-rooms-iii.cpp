class Solution {
public:
    static bool cmp(pair<int, int>& a, pair<int, int>& b) {
        if (a.first == b.first) {
            return a.second < b.second;
        }
        return a.first > b.first;
    }
    int mostBooked(int n, vector<vector<int>>& v) {
        sort(v.begin(), v.end());

        priority_queue<int, vector<int>, greater<int>> fr;
        priority_queue<pair<long long, int>, vector<pair<long long, int>>,
               greater<pair<long long, int>>> pq;
        for (int i = 0; i < n; i++)
            fr.push(i);

        vector<int> m(n,0);
        int p = 0, curr = 0;
        for (int i = 0; i < v.size(); i++) {
            while (!pq.empty() && pq.top().first <= v[i][0]) {
                fr.push(pq.top().second);
                pq.pop();
            }
            if (!fr.empty()) {
                int frr = fr.top();
                fr.pop();
                m[frr]++;
                pq.push({v[i][1], frr});
                continue;
            }
            if (!pq.empty() && pq.top().first >= v[i][0]) {
                auto top = pq.top();
                pq.pop();
                m[top.second]++;
                pq.push({top.first + (v[i][1] - v[i][0]), top.second});
            } 
        }
     return max_element(m.begin(), m.end()) - m.begin(); ;
}
}
;