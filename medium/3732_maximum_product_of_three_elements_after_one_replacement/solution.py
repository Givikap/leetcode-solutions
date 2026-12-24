import heapq


class Solution:
    def maxProduct(self, nums: list[int]) -> int:
        a, b = heapq.nlargest(2, map(abs, nums))
        return a * b * 100000
