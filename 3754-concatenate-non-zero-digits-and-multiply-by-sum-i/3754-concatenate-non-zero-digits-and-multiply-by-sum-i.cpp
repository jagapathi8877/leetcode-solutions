class Solution {
public:
    long long sumAndMultiply(int n) {
        long long sum = 0 ;
        int temp = n ;
        string s ;
        while(temp)
        {
            if(temp%10 != 0)
            {
                sum += temp%10;
                s += (char)(temp%10) + '0' ;
            }
            temp/=10;
        }
        reverse(s.begin() , s.end()) ;
        long long x = 0 ;
        for(int i = 0 ; i < s.size() ; i++)
        {
            x = x * 10 + (int)(s[i] - '0');
        }
        return x * sum ;
    }
};