class Solution {
public:
    vector<string> largestString(vector<int>& nums) {
        vector<string>ans ;
        for(int x : nums)
        {
            string s = "" ;
            long long extra = x/(1LL << 25) ;
            while(extra--) 
            {
                s+='z' ;
                x-= (1LL << 25);
            }
            for(int i = 25 ; i >= 0 ; i--)
            {
                long long can_can = 1LL << i ;
                if(x >= can_can)
                {
                    s += ('a' + i) ;
                    x -= can_can;
                }
            }
            ans.push_back(s);
        }
        return ans;
    }
};

// aaaaaaa
// bbba
// cba