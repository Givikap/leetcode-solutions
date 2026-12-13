class Solution:
    def replaceDigits(self, s: str) -> str:
        s = list(s)

        for i in range(0, len(s) // 2 * 2, 2):
            s[i + 1] = chr(ord(s[i]) + ord(s[i + 1]) - 48)

        return "".join(s)
