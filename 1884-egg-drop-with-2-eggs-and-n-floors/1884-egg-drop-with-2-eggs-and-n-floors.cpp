class Solution {
public:
    int twoEggDrop(int n) {
        long long d = 1 + 8 * n ;
        return ceil((-1 + sqrt(d))/2);
    }
};