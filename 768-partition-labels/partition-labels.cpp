class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<pair<int, int>> v(26, {-1, -1}), ans;
        for (int i = 0; i < s.size(); i++) {
            if (v[s[i] - 'a'].first == -1) {
                v[s[i] - 'a'].first = i;
            } else {
                v[s[i] - 'a'].second = i;
            }
        }
        for (int i =0;i<v.size();i++) {
            pair<int,int> x =v[i];
            if (x.first>-1&&x.second == -1) {
                x.second = x.first;
            }
            v[i]=x;
        }
        sort(v.begin(), v.end());
        ans.push_back(v[0]);
        for (int i = 1; i < v.size(); i++) {

            if (v[i].first != -1) {
                if (ans.back().second > v[i].first) {
                    ans.back().second = max(ans.back().second, v[i].second);
                } else {
                    ans.push_back(v[i]);
                }
            }
        }
        vector<int> res;
        for (auto x : ans) {
            if (x.first != -1) {
                res.push_back(x.second - x.first + 1);
                cout << x.first << " " << x.second << endl;
            }
        }
        return res;
    }
};