class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& v) {
        map<int,int> m;
        for(int i =0;i<v.size();i++){
            if(m[v[i]]==1){
                m[v[i]]--;
            }
            else{
                m[v[i]]++;
            }
        }
        vector<int> ans;
        for(auto x:m){
            if(x.second>0){
                ans.push_back(x.first);
            }
        }
        return ans;

    }
};