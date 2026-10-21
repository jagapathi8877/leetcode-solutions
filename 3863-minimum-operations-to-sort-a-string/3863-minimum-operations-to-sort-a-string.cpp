class Solution {
public:
    int minOperations(string s) {
        string res = s ;
        int n = s.size() ;
        sort(res.begin() , res.end()) ;
        if(s == res) return 0 ;
        if(s.size() == 2) return -1 ;
        if(s[0] == res[0] || s[s.size() -1 ] == res[res.size() -1]) return 1;
        int a = 1;
        for (int i = 1; i < n; i++) {
            if (s[i] >= s[0]) {
                a = 0;
                break;
            }
        }
        int b =1;
        for (int i = 0; i < n - 1; i++) {
            if (s[i] <= s[n - 1]) {
                b = 0;
                break;
            }
        }
        if(a && b) return 3;
        return 2 ;
    }
};