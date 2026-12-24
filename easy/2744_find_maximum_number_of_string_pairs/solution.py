class Solution:
    def maximumNumberOfStringPairs(self, words: list[str]) -> int:
        seen = set()
        count = 0

        for word in words:
            if word in seen:
                seen.discard(word)
                count += 1
            else:
                seen.add(word[::-1])

        return count
