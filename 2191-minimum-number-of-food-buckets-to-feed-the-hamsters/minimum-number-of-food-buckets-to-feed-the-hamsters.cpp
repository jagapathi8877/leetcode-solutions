class Solution {
public:
    int minimumBuckets(string s) {
        int ans = 0 ;
        int n = s.size() , prev = -2 ;
        for(int i = 0 ; i < s.size() ; i++)
        {
            if(s[i] == 'H')
            {
                if(prev == i-1) continue ;
                if(i + 1 < n and s[i+1] == '.')
                {
                    ans++;
                    prev = i + 1 ;
                }
                else if(i-1 >=0 and s[i-1] == '.')
                {
                    ans++;
                    prev = i-1 ;
                }
                else return -1 ;
            }
        }
        return ans ;
    }
};

//. H . H . . H . H H . 


