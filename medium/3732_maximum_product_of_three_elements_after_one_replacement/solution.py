class Solution:
    def maxProduct(self, nums: list[int]) -> int:
        elements = sorted(nums, key=lambda num: abs(num), reverse=True)[:3]

        if elements.count(0) > 1:
            return 0

        return abs(elements[0] * elements[1] * 100000)
