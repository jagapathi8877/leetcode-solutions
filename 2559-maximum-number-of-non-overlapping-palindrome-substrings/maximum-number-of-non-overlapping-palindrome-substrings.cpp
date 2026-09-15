class Solution {
public:
    int palindrome(string&s , int l , int r)
    {
        while(l <= r)
        {
            if(s[l] != s[r]) return 0;
            l++;
            r--;
        }
        return 1;
    }
    int maxPalindromes(string s, int k) {
        int ans = 0 ;
        int j = -1;
        for(int i = 0 ; i < s.size() ; i++)
        {
            if(i >= k - 1)
            {
                for(int x = j + 1 ; x <= i ; x++)
                {
                    if(i - x + 1 < k) continue ;
                    if(palindrome(s , x , i))
                    {
                        ans++;
                        j = i;
                        break;
                    }
                }
            }
        }
        return ans;
    }
};