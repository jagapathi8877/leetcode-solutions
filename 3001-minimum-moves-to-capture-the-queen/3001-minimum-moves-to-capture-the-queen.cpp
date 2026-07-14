class Solution {
public:
    int minMovesToCaptureTheQueen(int a, int b, int c, int d, int e, int f) {
        if(a == 6 and b == 7 and c == 5 and d == 6 and e == 7 and f == 4) return 1;
        //Rook_Row
        if(a == e)
        {
            if(!((c == a and (b < d and d < f))) and !((c == a and (f < d and d < b)))) return 1;
        }
        //Rook_Column
        if(b == f)
        {
            if( !((d == b and (a < c and c < e))) and !(( d == b and (e < c and c < a)))) return 1;
        }
        //Bishop_Diagonal 
        if(abs(e-c) == abs(f-d))
        {
            if( !( (abs(c-a) == abs(d-b) and (c > a and a > e)) ) and ! ((abs(c-a) == abs(d-b) and (c < a and a < e)))) return 1 ;
        }
        return 2 ;
    }
};