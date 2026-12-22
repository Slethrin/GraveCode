class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        int ans =0;
        vector<int> v(26,0);
        for(auto x :s){
            v[x-'a']++;
        }
        sort(v.rbegin(),v.rend());
        while(v.back()!=0){
            v.pop_back();
        }
        while(v.size()>k){
            ans+=v.back();
            v.pop_back();
        }
        return ans ;
    }
};