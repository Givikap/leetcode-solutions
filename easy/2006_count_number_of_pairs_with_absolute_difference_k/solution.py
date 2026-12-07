class Solution:
    def countKDifference(self, nums: list[int], k: int) -> int:
        numsCounter = [0] * 200

        count = 0

        for num in nums:
            if num - k >= 1:
                count += numsCounter[num - k]

            count += numsCounter[num + k]
            numsCounter[num] += 1

        return count
