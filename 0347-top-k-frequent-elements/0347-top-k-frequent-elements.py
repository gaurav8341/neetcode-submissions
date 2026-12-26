class Solution:
    def topKFrequent(self, nums: list[int], k: int) -> list[int]:
        freq_map = {}

        for i in nums:
            if i not in freq_map:
                freq_map[i] = 0
            freq_map[i] += 1
        
        res = []

        for key, v in freq_map.items():
            heapq.heappush(res, (v * -1, key))
        
        return [heapq.heappop(res)[1] for _ in range(k)]
