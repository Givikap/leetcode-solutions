class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        charsCounter = [0] * 26
        for c in s:
            charsCounter[ord(c) - 97] += 1

        charsCounter.sort(reverse=True)

        charsCount = charsCounter.index(0)

        if charsCount <= k:
            return 0

        return sum(charsCounter[k:charsCount])
