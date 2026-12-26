class Solution {
public:
    public: static bool cmp(pair<int,int> &a,pair<int,int>& b){
        if(a.first==b.first){
            return b.second<a.second;
        }
        return a.first<b.first;
    }
    int findMaximizedCapital(int k, int w, vector<int>& profit, vector<int>& capital) {
        vector<pair<int,int>> v;
        for(int i =0;i<profit.size();i++){
                v.push_back({capital[i],profit[i]});
        }
        sort(v.begin(),v.end());
        // for(auto x:v){
        //     cout<<x.first<<" "<<x.second<<endl;
        // }
        priority_queue<int> pq;
        int i =0;
        while(k>0){
            while(i<v.size()&& v[i].first<=w){
                pq.push(v[i].second);
                i++;
            }
            if(pq.empty()){
                break;
            }
            w+=pq.top();
            pq.pop();
            k--;
        }

        return w ; 
    }
};