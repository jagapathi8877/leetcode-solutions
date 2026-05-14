class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxi = 0 , ans = 0 ;
        unordered_map<char,int>mp ;
        int i = 0 ;
        for(int j = 0 ; j < s.size() ; j++)
        {
            mp[s[j]]++;
            maxi = max(maxi , mp[s[j]]) ;
            if(j-i+1 > k + maxi )
            {
                mp[s[i]]--;
                i++;
            }
            ans = max(ans , j - i + 1);
        }
        return ans ;
    }
};