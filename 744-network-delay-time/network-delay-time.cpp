class Solution {
public:
    int networkDelayTime(vector<vector<int>>& v, int n, int k) {
        vector<int> dist(n,INT_MAX);
        unordered_map<int,vector<pair<int,int>>> m ;
        for(int i =0;i<v.size();i++){
            m[v[i][0]-1].push_back({v[i][1]-1, v[i][2]}); 
        }
        // priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
       priority_queue<pair<int,int>>pq;
        pq.push({0,k-1});
        dist[k-1]= 0 ;
        while(!pq.empty()){
            pair<int,int> p =  pq.top();
            pq.pop();
            // if (p.first > dist[p.second]) continue;
            if(m.find(p.second)==m.end()) continue;
            vector<pair<int,int>> temp = m[p.second];
            for(int i =0;i<temp.size();i++){
                int newCost = p.first+temp[i].second;
                if(newCost<dist[temp[i].first]){
                    dist[temp[i].first] =  newCost;
                    pq.push({newCost,temp[i].first});
                }
            }
        }
        int ans = 0;
        for(int  i =0;i<dist.size();i++){
            
            // cout<<dist[i]<<" ";
            if(dist[i]>1e7) return -1;
            ans = max(ans,dist[i]);
        }

        return ans;
    }
};