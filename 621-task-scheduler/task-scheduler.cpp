
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> m;

        for (char x : tasks) {
            m[x]++;
        }

        priority_queue<int> pq;

        for (auto x : m) {
            pq.push(x.second);
        }

        queue<pair<int, int>> q;

        int curr = 0;

        while (!pq.empty() || !q.empty()) {
            while (!q.empty() && q.front().second <= curr) {
                pq.push(q.front().first);
                q.pop();
            }

            if (!pq.empty()) {
                int freq = pq.top();
                pq.pop();

                freq--;

                if (freq > 0) {
                    q.push({freq, curr + n + 1});
                }
            }

            curr++;
        }

        return curr;
    }
};
