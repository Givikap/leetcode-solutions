class Solution:
    def countDigits(self, num: int) -> int:
        numCopy = num
        count = 0

        while numCopy:
            if num % (numCopy % 10) == 0:
                count += 1

            numCopy //= 10

        return count
