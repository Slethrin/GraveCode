class Solution {
public:
    int subarraysDivByK(vector<int>& v, int k) {
        unordered_map<int,int> m ;
        for(int i =0;i<v.size();i++){
            if(v[i]<0){
                v[i] = k- ((abs(v[i])%k));
            }
            else{
                v[i] = (abs(v[i])% k);
            }
            if(i>0){
                v[i]+=v[i-1];
            }
            v[i] = (abs(v[i])%k);
            m[v[i]]++;
            cout<<v[i]<<"  ";
        }
        long long ans =0;
        if(m.find(0)!=m.end()){
            int d = m[0];
            ans+=((d*(d+1))/2);
            m.erase(0);
        }
        for(auto x:m){
            int s =x.second;
            int res =0 ;
            if(s%2==0){
                res = s/2;
                res*=(s-1);
            }
            else{
                 res = (s-1)/2;
                res*=s;
            }
            ans+=res;
        }
        return ans ;
    }
};