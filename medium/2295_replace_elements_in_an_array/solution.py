class Solution:
    def arrayChange(
        self, nums: list[int], operations: list[list[int]]
    ) -> list[int]:
        numsTracker = {num: i for i, num in enumerate(nums)}

        for num1, num2 in operations:
            i = numsTracker[num1]
            numsTracker.pop(num1)
            nums[i] = num2
            numsTracker[num2] = i

        return nums
