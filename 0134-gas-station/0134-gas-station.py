class Solution:
    def canCompleteCircuit(self, gas: List[int], cost: List[int]) -> int:
        if sum(gas) < sum(cost) :
            return -1 
        gasi = 0
        idx = 0
        for i in range(len(gas)) :
            gasi += gas[i] - cost[i]
            if gasi < 0 :
                gasi = 0
                idx = i + 1
        return idx