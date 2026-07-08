class Solution {
public:
    vector<int> sumAndMultiply(string s, vector<vector<int>>& queries) {
        int n = s.size() ;
        int MOD = 1e9+7 ;
        vector<long long>power(n+1 , 1);
        for(int i = 1 ; i <= n ; i++) power[i] = (power[i-1] * 10)%MOD ;
        vector<long long>prefixSum(n , 0) , prefixVal(n,0) , nonZer(n,0) ;
        int res = s[0] - '0' ;
        prefixSum[0] = res ;
        if(res != 0)
        {
            prefixVal[0] = res;
            nonZer[0] = 1 ;
        }
        for(int i = 1; i < n ; i++)
        {
            int val = s[i] - '0' ;
            prefixSum[i] = prefixSum[i-1] + val ;
            prefixVal[i] = prefixVal[i-1] ;
            nonZer[i] = nonZer[i-1] ;
            if(val != 0)
            {
                prefixVal[i] = (prefixVal[i-1] * 10 + val)% MOD ;
                nonZer[i]++;
            }
        }
        vector<int>ans ;
        for(auto i : queries)
        {
            int l = i[0] ;
            int r = i[1] ;
            long long sum = 0, x = 0 ;
            if(l == 0)
            {
                sum = prefixSum[r] ;
                x = prefixVal[r] ;
            }
            else
            {
                sum = prefixSum[r] - prefixSum[l-1] ;
                int digits = nonZer[r] - nonZer[l-1] ;
                x = (prefixVal[r] - ( (prefixVal[l-1] * power[digits]))%MOD )%MOD;
            }
            if(x < 0) x += MOD ;
            ans.push_back((sum * x)%MOD);
        }
        return ans;
    }
};