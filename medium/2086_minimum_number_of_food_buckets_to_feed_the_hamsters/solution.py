class Solution:
    def minimumBuckets(self, hamsters: str) -> int:
        hamsters = list(hamsters)
        n = len(hamsters)

        foodBuckets = 0

        for i in range(n):
            if hamsters[i] == "H":
                if i > 0 and hamsters[i - 1] == "F":
                    continue
                elif i + 1 < n and hamsters[i + 1] == "F":
                    continue

                if i + 1 < n and hamsters[i + 1] == ".":
                    hamsters[i + 1] = "F"
                elif i > 0 and hamsters[i - 1] == ".":
                    hamsters[i - 1] = "F"
                else:
                    return -1

                foodBuckets += 1

        return foodBuckets
