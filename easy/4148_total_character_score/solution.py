class Solution:
    def calculateScore(self, word: str, chars: str, limits: list[int]) -> int:
        charsMap = [26] * 26
        for i in range(len(chars)):
            charsMap[ord(chars[i]) - 97] = i

        score = 0

        for c in word:
            i = charsMap[ord(c) - 97]
            if i != 26 and limits[i] > 0:
                limits[i] -= 1
                score += 1

        return score
