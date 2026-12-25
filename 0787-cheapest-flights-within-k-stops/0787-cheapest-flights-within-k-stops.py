class Solution:
    def findCheapestPrice(self, n: int, flights: list[list[int]], src: int, dst: int, k: int) -> int:
        # first build adj 

        adj = {i: [] for i in range(n)}
        for u, v, w in flights:
            adj[u].append((v, w))
        
        # and then djikstras

        dist = [float("inf")] * n
        dist[src] = 0

        q = [] # stops dest dist
        heapq.heappush(q, (0, src, 0))

        while q:
            stops, v, wei = heapq.heappop(q)

            if stops > k:
                continue
            
            for nei, w in adj[v]:
                if dist[nei] > wei + w and stops <= k:
                    dist[nei] = wei + w
                    heapq.heappush(q, ((stops+1, nei, wei + w)))
            

        if dist[dst] == float("inf"):
            return -1
        return dist[dst]