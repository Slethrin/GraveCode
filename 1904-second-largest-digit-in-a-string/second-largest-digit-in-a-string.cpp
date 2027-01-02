class Solution {
public:
    int secondHighest(string s) {
        int a=-1,b=-1;
        
        vector<int> v (10,0);
        for(int i =0;i<s.size();i++){
            if(!('a'<=s[i]&&s[i]<='z')){
                v[s[i]-'0']++;
            }
        }
        int c =0;
        for(int i =9;i>=0;i--){
            if(v[i]>0 ){
                if(c>0){
                  return i;
                }
                c++;
            }
        }
        return -1;
    }
};