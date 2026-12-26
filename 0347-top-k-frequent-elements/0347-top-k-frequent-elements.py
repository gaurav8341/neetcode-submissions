class Solution:
    def topKFrequent(self, nums: list[int], k: int) -> list[int]:
        freq_map = {}

        for i in nums:
            freq_map[i] = freq_map.get(i, 0) + 1
        
        res = []

        for key, v in freq_map.items():
            heapq.heappush(res, (-v, key))
        
        return [heapq.heappop(res)[1] for _ in range(k)]
