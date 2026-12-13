class Solution:
    def haveConflict(self, event1: list[str], event2: list[str]) -> bool:
        return (
            event1[1] >= event2[0]
            if event1[0] < event2[1]
            else event2[1] >= event1[0]
        )
