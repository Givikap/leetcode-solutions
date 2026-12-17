class Solution:
    def countValidWords(self, sentence: str) -> int:
        punctuationSet = {" ", "-", "!", ".", ","}

        def isValidWord(word: str):
            if word[0] == "-" or word[-1] == "-":
                return False

            hyphenPresent = False

            for i in range(len(word) - 1):
                if word[i] == "-":
                    if (
                        hyphenPresent
                        or not word[i - 1].isalpha()
                        or not word[i + 1].isalpha()
                    ):
                        return False

                    hyphenPresent = True
                elif not word[i].isalpha():
                    return False

            return word[-1].isalpha() or word[-1] in punctuationSet

        count = 0

        left = 0
        right = 0

        while left < len(sentence):
            while left < len(sentence) and sentence[left] == " ":
                left += 1

            right = left
            while right < len(sentence) and sentence[right] != " ":
                right += 1

            if isValidWord(sentence[left:right]):
                count += 1

            while right < len(sentence) and sentence[right] == " ":
                right += 1

            left = right

        return count
