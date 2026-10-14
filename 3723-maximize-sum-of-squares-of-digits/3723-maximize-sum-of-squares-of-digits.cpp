class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
        int n = sum/9 , rem = sum%9 ;
        if(sum > 9 * num) return "" ;
        string ans ;
        while(n--) ans += '9' ;
        if(rem!=0) ans += to_string(rem) ;
        while(ans.size() < num) ans += '0' ;
        return ans ;
    }
};