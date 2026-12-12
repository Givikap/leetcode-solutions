class Solution:
    def findMaxK(self, nums: list[int]) -> int:
        nums.sort()

        if nums[-1] < 1:
            return -1

        left = 0
        right = len(nums) - 1

        while left < right and nums[left] < 0 and nums[right] > 0:
            diff = nums[left] + nums[right]

            if diff == 0:
                return nums[right]
            elif diff < 0:
                left += 1
            else:
                right -= 1

        return -1
