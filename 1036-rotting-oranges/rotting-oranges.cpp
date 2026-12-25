class Solution {
public:
    bool isPossible(int m,int n ,int i,int j ){
        if(i>=0&&i<m&&j>=0&&j<n){
            return true;
        }
        return false;
    }
    int orangesRotting(vector<vector<int>>& v) {
        queue<pair<int,int>>q;
        for(int i =0;i<v.size();i++){
            for(int j =0;j<v[0].size();j++){
                if(v[i][j]==2){
                    q.push({i,j});
                }
            }
        }
        int ans =0;
        while(!q.empty()){
            int n = q.size();
            bool isRotten =false;
            while(n--){
                pair<int,int> p = q.front();
                q.pop();
                vector<int> x = {1,-1,0,0};
                vector<int> y = {0,0,1,-1};
                for(int i =0;i<4;i++){
                    if(isPossible(v.size(),v[0].size(),p.first+x[i],p.second+y[i])&&v[p.first+x[i]][p.second+y[i]]==1){
                        q.push({p.first+x[i],p.second+y[i]});
                        v[p.first+x[i]][p.second+y[i]]= 2;
                        isRotten = true;
                    }
                }
            }
            if(isRotten){
                
            ans++;
            }
        }
        for(int i =0;i<v.size();i++){
            for(int j =0;j<v[0].size();j++){
                if(v[i][j]==1){
                    return -1;
                }
            }
        }
        return ans;
    }
};