class Solution {
public:
    bool checkString(string s) {
        int a = 0 ;
        int b = 0 ;
        for(int i : s)
        {
            if(b == 0 && i == 'b') b = 1 ;
            else if(b == 1 && i == 'a') return 0;
        }
        return 1 ;
    }
};