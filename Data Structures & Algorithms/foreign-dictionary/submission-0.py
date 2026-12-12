class Solution:
    def foreignDictionary(self, words: List[str]) -> str:
        adj = {c: set() for w in words for c in w} # for each unique char we created a record

        for i in range(len(words) - 1):
            w1, w2 = words[i], words[i + 1] ## how do we find out if they are diff throught the diff

            minlen = min(len(w1), len(w2))

            if len(w1) > len(w2) and w1[:minlen] == w2[:minlen]:
                # suppose our list is [abc, ab] // this should never happen in lexigarphical list
                return ""
            
            for j in range(minlen):
                if w1[j] != w2[j]:
                    adj[w1[j]].add(w2[j])
                    break

        visited = {}
        res = []

        def dfs(char):
            if char in visited:
                # detecct cycle
                return visited[char]
            
            visited[char] = True

            for nei in adj[char]:
                if dfs(nei):
                    return True
            
            visited[char] = False
            res.append(char)

        
        for char in adj:
            if dfs(char):
                return ""
        
        res.reverse()

        return "".join(res)