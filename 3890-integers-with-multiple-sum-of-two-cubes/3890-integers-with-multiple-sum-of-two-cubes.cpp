class Solution {
public:
    vector<int> findGoodIntegers(int n) {
        vector<int>ans ;
        unordered_map<long long , int>mp ;
        for(long long i = 1 ; i * i * i <= n ; i++)
        {
            long long a = i * i * i ;
            for(long long  b = i + 1 ; b*b*b + a <= n ; b++)
            {
                mp[a + b*b*b]++;
            }
        }
        for(auto i : mp)
        {
            if(i.second >= 2) ans.push_back((int)i.first);
        }
        sort(ans.begin() , ans.end());
        return ans ;
    }
};