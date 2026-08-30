class Solution {
public:
    int minBishopMoves(vector<int>& source, vector<int>& target) {
        int x = source[0] , y = source[1] ;
        int a = target[0] , b = target[1] ;
        if((x+y)%2 != (a+b)%2) return -1 ;
        if(abs(x-a) == abs(y-b)) return 1 ;
        return 2 ;
    }
};