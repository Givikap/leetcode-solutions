class Solution:
    def countAndSay(self, n: int) -> str:
        def __countAndSay(encoding: str) -> str:
            nonlocal n

            if n == 1:
                return encoding

            n -= 1

            m = len(encoding)
            newEncoding = ""

            i = 0
            while i < m:
                digitCount = 1
                while i + 1 < m and encoding[i] == encoding[i + 1]:
                    i += 1
                    digitCount += 1

                newEncoding += chr(48 + digitCount)
                newEncoding += encoding[i]

                i += 1

            return __countAndSay(newEncoding)

        return __countAndSay("1")
