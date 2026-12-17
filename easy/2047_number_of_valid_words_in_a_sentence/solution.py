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

        for word in sentence.split():
            if isValidWord(word):
                count += 1

        return count
