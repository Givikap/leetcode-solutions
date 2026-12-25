class Solution:
    def maxProduct(self, nums: list[int]) -> int:
        a = b = 0

        for num in map(abs, nums):
            if num > a:
                b = a
                a = num
            elif num > b:
                b = num

        return a * b * 100000
