import heapq


class Solution:
    def maxProduct(self, nums: list[int]) -> int:
        nums = list(map(lambda num: -abs(num), nums))

        heapq.heapify(nums)

        elements = [heapq.heappop(nums) for _ in range(3)]

        if elements.count(0) > 1:
            return 0

        return abs(elements[0] * elements[1] * 100000)
