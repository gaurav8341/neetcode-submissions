class Solution:
    def minCostClimbingStairs(self, cost: list[int]) -> int:
        cost.append(0) ## cost of getting tothat last step

        for i in range(len(cost) - 4, -1, -1):
            cost[i] += min(cost[i+1], cost[i+2])
        
        return min(cost[0], cost[1])