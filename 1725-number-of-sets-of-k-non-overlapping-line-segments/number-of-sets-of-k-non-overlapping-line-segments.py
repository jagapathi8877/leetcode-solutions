class Solution:
    def numberOfSets(self, n: int, k: int) -> int: 
        n = n + k - 1
        MOD = 10**9 + 7
        return int(math.comb(n , 2 * k)%MOD)