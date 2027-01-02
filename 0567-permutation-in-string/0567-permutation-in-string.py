class Solution:
    def checkInclusion(self, s1: str, s2: str) -> bool:
        if len(s1) > len(s2) :
            return False
        mp = Counter(s1) 
        mpp = Counter()
        for i in range(len(s1)) :
            mpp[s2[i]] += 1
        n , m = len(s1) , len(s2)
        if mp == mpp :
            return True
        for i in range(n,m) :
            mpp[s2[i]] += 1
            mpp[s2[i-n]] -= 1
            if mp == mpp :
                return True
        return False