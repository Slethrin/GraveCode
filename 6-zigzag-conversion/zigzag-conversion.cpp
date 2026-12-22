class Solution {
public:
    string convert(string s, int numRows) {
        map<pair<int,int>,char> m;
        int i =0,j=0,dir=1,len=0;
        if(numRows==1){
            return s;
        }
        while(len<s.size()){
            if(i==numRows-1){
                dir =0;
            }
            if(i==0){
                dir =1 ;
            }
            if(dir==1){
                m[{i++,j}] = s[len];
            }
            else{
                m[{i--,j++}] = s[len];
            }
            if(i==numRows-1){
                dir =0;
            }
            if(i==0){
                dir =1 ;
            }
            len++;
        }
        string ans ="";
        for(auto x :m){
            ans+=x.second;
        }
        return ans; 
    }
};