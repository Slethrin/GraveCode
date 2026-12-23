class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        vector<int> presum = nums;
        for(int i =1;i<presum.size();i++){
            presum[i]+=presum[i-1];
        }
        unordered_map<int,int> m;
        m[0]=1;
        int ans =0;
        for(int i =0;i<presum.size();i++){
            if(m.find(presum[i]-k)!=m.end()){
                ans +=m[presum[i]-k];
            }
            m[presum[i]]++;
        }
        return ans;
    }
};