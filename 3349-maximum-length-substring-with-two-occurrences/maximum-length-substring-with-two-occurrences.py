class Solution:
    def maximumLengthSubstring(self, s: str) -> int:
        i , maxi = 0 , 0
        mp = {} 
        for j in range(len(s)) :
            mp[s[j]] = mp.get(s[j] , 0) + 1
            while mp[s[j]] > 2 :
                mp[s[i]] -= 1 
                i+=1
            maxi = max(maxi , j - i + 1) 
        return maxi 

