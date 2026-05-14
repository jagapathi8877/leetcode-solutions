class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int>arr(26,0);
        vector<int>res(26,0) ;
        if(s1.size() > s2.size()) return 0 ;
        for(auto i : s1) arr[i - 'a']++;
        for(int i = 0 ; i < s1.size() ; i++) res[s2[i] - 'a']++;
        if(arr == res) return 1 ;
        int n = s1.size() , m = s2.size() ;
        for(int i = n ; i < m ; i++)
        {
            res[s2[i] - 'a']++;
            res[s2[i-n] - 'a']--;
            if(arr == res) return 1 ;
        }
        return 0 ;
    }
};