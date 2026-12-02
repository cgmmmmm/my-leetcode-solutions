class Solution:
    def maxSatisfaction(self, x: list[int]) -> int:
        x.sort()
        n = len(x)
        if (x[n-1] <= 0): return 0

        res = 0 
        total = 0
        for i in range(n-1, -1, -1):
            if (x[i] <= -total): break
            total += x[i]
            res += total

        return res