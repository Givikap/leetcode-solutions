class Solution:
    def differenceOfSum(self, nums: list[int]) -> int:
        numsSum = 0
        digitsSum = 0

        for num in nums:
            numsSum += num

            while num:
                digitsSum += num % 10
                num //= 10

        return abs(numsSum - digitsSum)
