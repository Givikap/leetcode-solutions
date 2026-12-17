from bisect import bisect_right


class Solution:
    def equalFrequency(self, word: str) -> bool:
        charsCounter = [0] * 26
        for c in word:
            charsCounter[ord(c) - 97] += 1

        charsCounter.sort()

        if charsCounter[-1] == 1:
            return True

        i = bisect_right(charsCounter, 0)

        if 26 - i == 1:
            return True
        if 26 - i == 2:
            return (
                charsCounter[i] == 1 or charsCounter[i] + 1 == charsCounter[-1]
            )

        if charsCounter[i] == 1 and charsCounter[i + 1] == charsCounter[-1]:
            return True
        if (
            charsCounter[i] + 1 == charsCounter[-1]
            and charsCounter[-2] + 1 == charsCounter[-1]
        ):
            return True

        return False
