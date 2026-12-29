class Solution:
    def peakValleyDifference(self, nums: list[int]) -> int:
        difference = 0

        for i in range(1, len(nums) - 1):
            if nums[i - 1] < nums[i] and nums[i] > nums[i + 1]:
                difference += nums[i]
            elif nums[i - 1] > nums[i] and nums[i] < nums[i + 1]:
                difference -= nums[i]

        return difference
