class Solution {
public:
    int smallestValue(int n) {
        vector<int>spf(n+1 , 0 ) ;
        for(int i = 0 ; i <= n ; i++) spf[i] = i ;
            for(int i = 2 ; i*i <= n ; i++)
            {
                if(spf[i] == i)
                {
                    for(int j = i*i ; j <= n ; j+=i)
                    {
                        if(spf[j] == j) spf[j] = i ;
                    }
                }
            }
        while(1)
        {
            int sum = 0 ;
            int temp = n ;
            while(temp > 1)
            {
                sum += spf[temp] ;
                temp /= spf[temp] ;
            } 
            if(sum == n) return n ;
            n = sum ;
        }
        return 1 ;
    }
};