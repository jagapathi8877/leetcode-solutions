class Solution {
public:
    int prime(int n)
    {
        if(n == 1) return 0 ;
        for(int i = 2 ; i*i <= n ; i++) if(n%i == 0) return 0 ;
        return 1 ;
    }
    int palindrome(int n)
    {
        int res = n ;
        int temp = 0 ;
        while(n)
        {
            temp = temp * 10 + (n%10) ;
            n/=10;
        }
        return res == temp;
    }
    int primePalindrome(int n) {
        if(n <= 11)
        {
            for(int i = n ; i <= 11; i++) if(palindrome(i) and prime(i)) return i ;   
        }
        while(1)
        {
            int dig = log10(n) + 1 ;
            if(dig % 2 == 0) n = pow(10 , dig) ;
            if(palindrome(n) and prime(n)) return n;
            else n++;
        }
    }
};