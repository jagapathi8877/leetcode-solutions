class Solution:
    def removeCoveredIntervals(self, arr: List[List[int]]) -> int:
        arr.sort()
        ans = [arr[0]] 
        cnt = 0 
        for i in range(1 , len(arr)) :
            if ans[-1][0] <= arr[i][0] and ans[-1][1] >= arr[i][1] :
                cnt += 1
                print(1)
            elif arr[i][0] <= ans[-1][0] and arr[i][1] >= ans[-1][1] :
                cnt += 1
                ans.append(arr[i])
            else :
                ans.append(arr[i])
           
        return len(arr) - cnt
        
