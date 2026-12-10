class Solution:
    def minimumBuckets(self, hamsters: str) -> int:
        hamsters = list(hamsters)
        n = len(hamsters)

        foodBuckets = 0

        for i in range(n):
            if hamsters[i] == "H":
                if (i == 0 or hamsters[i - 1] == "H") and (
                    i == n - 1 or hamsters[i + 1] == "H"
                ):
                    return -1

                if (
                    (i == 0 or hamsters[i - 1] != "F")
                    and i + 1 < n
                    and hamsters[i + 1] == "."
                ):
                    hamsters[i + 1] = "F"
                elif i > 0 and hamsters[i - 1] == ".":
                    hamsters[i - 1] = "F"
                else:
                    continue

                foodBuckets += 1

        return foodBuckets
