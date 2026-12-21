class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        i = 0

        for word in words:
            for c in word:
                if s[i] != c:
                    return False

                i += 1

            if i == len(s):
                return True

        return False
