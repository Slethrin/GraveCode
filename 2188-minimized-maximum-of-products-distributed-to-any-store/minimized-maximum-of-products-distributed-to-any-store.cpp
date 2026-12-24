class Solution {
public:
    bool isPossible(vector<int> v,int k,int m ){
        int ans =0;
        for(int i =0;i<v.size();i++){
            ans += (int)ceil((double)v[i]/m);
        }
        return ans<=k;
    }
    int minimizedMaximum(int n, vector<int>& v) {
        int l =1,h=*max_element(v.begin(), v.end());
        while(l<h){
            int m = l + (h-l)/2;
            if(isPossible(v, n, m)) {
            h = m;
            }
            else {
                l = m + 1;
            }
            // cout<<l<<" "<<h<<endl;
        }
        return l ;
    }
};