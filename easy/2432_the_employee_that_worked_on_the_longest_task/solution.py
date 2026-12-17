class Solution:
    def hardestWorker(self, n: int, logs: list[list[int]]) -> int:
        startTime = 0

        maxTime = 0
        maxId = n

        for id, leaveTime in logs:
            time = leaveTime - startTime

            if time > maxTime:
                maxTime = time
                maxId = id
            elif time == maxTime:
                maxId = min(id, maxId)

            startTime = leaveTime

        return maxId
