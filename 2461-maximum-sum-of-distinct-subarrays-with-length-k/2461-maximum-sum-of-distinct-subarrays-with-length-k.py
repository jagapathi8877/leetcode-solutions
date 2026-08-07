class Solution:
    def maximumSubarraySum(self, arr: List[int], k: int) -> int:
        n = len(arr)
        mp = Counter()
        sum , maxi = 0 , 0
        for i in range(len(arr)) :
            sum += arr[i] 
            mp[arr[i]] += 1
            if i >= k :
                sum -= arr[i-k]
                mp[arr[i-k]] -= 1
                if mp[arr[i-k]] == 0 :
                    del mp[arr[i-k]]
            if i >= k-1 and len(mp) == k :
                maxi = max(maxi , sum)
        return maxi 