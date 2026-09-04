class Solution {
public:
    long long maximumSubsequenceCount(string s, string temp) {
        long long a = count(s.begin(),s.end() , temp[0]) , b = count(s.begin(),s.end() , temp[1]) ;
        long long ans = 0 , cnt = 0; 
        if(temp[0] == temp[1]) return a * (a+1)/2;
        for(int i = 0 ; i < s.size() ; i++)
        {
            if(s[i] == temp[0]) cnt++;
            else if(s[i] == temp[1]) ans += cnt;
        }
        ans += max(a,b);
        return ans ;
    }
};