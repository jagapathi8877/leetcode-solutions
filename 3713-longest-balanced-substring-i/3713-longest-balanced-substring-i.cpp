class Solution {
public:
    int longestBalanced(string s) {
        int n = s.size() ;
        int maxi = 0 ;
        for(int i = 0 ; i < n ; i++)
        {
            int cnt[26] = {0} ;
            int freq = 0 , distinct = 0 ;
            for(int j = i ; j < n ; j++)
            {
                if(cnt[s[j] - 'a'] == 0) distinct++;
                cnt[s[j] - 'a']++;
                if(cnt[s[j] - 'a'] > freq) freq = cnt[s[j] - 'a'] ;
                if(freq * distinct == j - i + 1 and j - i + 1 > maxi) maxi = j - i + 1;
            }
        }
        return maxi ; 
    }
};