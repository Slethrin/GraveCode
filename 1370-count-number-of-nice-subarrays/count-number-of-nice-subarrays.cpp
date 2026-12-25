class Solution {
public:
    int numberOfSubarrays(vector<int>& v, int k) {
        unordered_map<int,int> m; 
        v[0]= v[0]%2;
        m[v[0]]++;
        m[0]++;
        for(int i =1;i<v.size();i++){
            v[i] = v[i]%2;
            v[i]+=v[i-1];
            m[v[i]]++;
        }
        int ans =0 ;
        for(int i =0;i<v.size();i++){
            if(m.find(v[i]-k)!=m.end()){
                ans+=m[v[i]-k];
            }
        }
        return ans;
    }
};