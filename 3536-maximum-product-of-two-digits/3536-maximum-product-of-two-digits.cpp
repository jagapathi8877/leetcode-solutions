class Solution {
public:
    int maxProduct(int n) {
        string s = to_string(n);
        sort(s.begin() , s.end());
        int x = s.size();
        return (s[x-1] - '0') * (s[x-2] - '0') ;
    }
};