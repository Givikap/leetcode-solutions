from typing import Counter


class Solution:
    def calculateScore(self, word: str, chars: str, limits: list[int]) -> int:
        limitsMap = [0] * 26
        for i in range(len(chars)):
            limitsMap[ord(chars[i]) - 97] = limits[i]

        return sum(
            min(count, limitsMap[ord(c) - 97])
            for c, count in Counter(word).items()
        )
