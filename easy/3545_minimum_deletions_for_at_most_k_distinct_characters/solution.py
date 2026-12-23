from typing import Counter


class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        charsCounter = Counter(s)

        if len(charsCounter) <= k:
            return 0

        return sum(
            count
            for count in sorted(charsCounter.values())[: len(charsCounter) - k]
        )
