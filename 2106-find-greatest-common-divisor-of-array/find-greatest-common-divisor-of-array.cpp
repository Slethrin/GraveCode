class Solution {
public:
    int findGCD(vector<int>& v) {
        return __gcd(*max_element(v.begin(),v.end()),*min_element(v.begin(),v.end()));
    }
};