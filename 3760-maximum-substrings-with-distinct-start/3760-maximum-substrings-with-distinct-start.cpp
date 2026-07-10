class Solution {
public:
    int maxDistinct(string s) {
        set<char>mp ;
        mp.insert(s.begin() , s.end());
        return mp.size() ;
    }
};