class Solution {
public:
    bool isSplitPossible(vector<int> v, int d,int a){
        int calc = 0,sum =0;
        for(int i=0;i<v.size();i++){
            if(v[i]>a){
                return false;
            }
            if(sum+v[i]==a){
                sum =0 ;
                calc++;
            }
            else if(sum+v[i]>a){
                sum =v[i] ;
                calc++;
            }
            else{
                sum+=v[i];
            }

        }
        if(sum>0)
        {
            sum =0 ;
            calc++;
        }
        return d>=calc;
    }
    int splitArray(vector<int>& v, int d) {
        int h = accumulate(v.begin(),v.end(),0);
        int n = v.size();
        int l =0;
        while(l<h){
            int m = l+(h-l)/2;
            if(isSplitPossible(v,d,m)){
                h = m;
            }
            else{
                l=m+1;
            }
        }
        return h ;
    }
};