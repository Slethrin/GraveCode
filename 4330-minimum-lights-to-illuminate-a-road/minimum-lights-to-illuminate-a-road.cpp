class Solution {
public:
    int minLights(vector<int>& v) {
        int n = v.size();
        vector<int> temp(n+1,0);
        for(int i =0;i<n;i++){
            if(v[i]>0){
                temp[max(0,i-v[i])]+=1;
                temp[min(n-1,i+v[i])+1]+=-1;
            }
        }
        
        for(int i =1;i<temp.size();i++){
            temp[i]+=temp[i-1];
        }
        temp.pop_back();
        int count =0,ans=0;
        for(int i =0;i<temp.size();i++){
            if(temp[i]==0){
                count++;
            }
            else{
                ans+= ceil((double)count/3);
                count = 0;
            }
        }
        if(count>0){
            ans+= ceil((double)count/3);
                count = 0;
        }
        return ans ;
    }
};