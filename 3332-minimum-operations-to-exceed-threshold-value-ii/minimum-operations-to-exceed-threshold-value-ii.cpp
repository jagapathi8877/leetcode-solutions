#include<bits/stdc++.h>
using namespace std ;
class Solution {
public:
    int minOperations(vector<int>& arr, int k) {
        priority_queue<long long, vector<long long>, greater<long long>> pq;
        for(int i : arr) pq.push(i) ;
        int cnt = 0;
        while(pq.size() > 1 && pq.top() < k)
        {
            long long x = pq.top() ;
            pq.pop() ;
            long long y = pq.top() ;
            pq.pop() ;
            long long val = min(x, y) * 2 + max(x, y);
            pq.push(val);
            cnt++;
        }
        return cnt;
    }
};