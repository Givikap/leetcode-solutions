class Solution:
    def maximumNumberOfStringPairs(self, words: list[str]) -> int:
        reversedWords = [word[::-1] for word in words]

        count = 0

        for i in range(len(words)):
            for j in range(i + 1, len(words)):
                if words[i] == reversedWords[j]:
                    count += 1

        return count
