class Solution {
public:
    bool checkCanEat(vector<int>& v, int ho,int a){
        long long  ans =0 ;
        for(int i =0;i<v.size();i++){
            ans += ceil((double)v[i]/a);
        }
        return (long long )ho>=ans;
    }
    int minEatingSpeed(vector<int>& v, int ho) {
        int n = v.size();
        checkCanEat(v,ho,3);
        int h =  *max_element(v.begin(),v.end());
        int l = 1;
        while(l<h){
            int m = l+(h-l)/2;
            bool ok = checkCanEat(v,ho,m);
            if(ok){
                h = m ;
            }
            else{
                l=m+1;
            }
        }
        return l;
    }
};