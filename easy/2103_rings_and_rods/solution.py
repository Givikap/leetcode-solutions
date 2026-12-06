class Solution:
    def countPoints(self, rings: str) -> int:
        ringsTracker = [0] * 10
        for i in range(0, len(rings), 2):
            ringsTracker[ord(rings[i + 1]) - 48] |= (
                1 if rings[i] == "R" else 2 if rings[i] == "G" else 4
            )

        return sum(ring == 7 for ring in ringsTracker)
