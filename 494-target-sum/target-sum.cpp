class Solution {
public:
    int ans =0 ;
    void  cm( vector<int>& v,int i ,int n ,int t ,int target){
        if(t==target&&i==n){ ans++ ;return  ;}
        if(i==n){  return  ;}
        cm(v,i+1,n,t-v[i],target) ;
        cm(v,i+1,n,t+v[i],target) ;}
    int findTargetSumWays(vector<int>& v, int target) {
        int n = v.size() ;
        // int c = 
             cm(v,0,n,0,target ) ;
        return ans ;
    }
};