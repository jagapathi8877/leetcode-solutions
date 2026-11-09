class Solution {
public:
    long long countValidSubstrings(string s) {
        long long cnt = 0 ;
        int i =0 ;
        int j = 0 ;
        while(j < s.size())
        {
            if(j >= 2 and s[j-2] == 'a' and s[j-1] == 'b' and s[j] == 'c')
            {
                i = j - 1 ;
            }
            cnt += j - i + 1 ;
            j++;
        }
        return cnt ;
    }
};