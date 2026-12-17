#include <algorithm>
#include <vector>

class Solution {
public:
  int hardestWorker(int n, std::vector<std::vector<int>> &logs) {
    int startTime = 0;

    int maxTime = 0;
    int maxId = n;

    for (const auto &log : logs) {
      int time = log.back() - startTime;

      if (time > maxTime) {
        maxTime = time;
        maxId = log.front();
      } else if (time == maxTime) {
        maxId = std::min(log.front(), maxId);
      }

      startTime += time;
    }

    return maxId;
  }
};
