class Solution {
public:
    int minSensors(int n, int m, int k) {
        int dist = 2*k + 1 ;
        int row = ceil((double)n/dist) , col = ceil((double)m / dist);
        return row * col ;
    }
};