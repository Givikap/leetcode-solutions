#include <cstdlib>
#include <vector>

class Solution {
public:
  int countKDifference(std::vector<int> &nums, int k) {
    std::vector<int> numsCounter(200zu, 0);

    int count = 0;

    for (const auto &num : nums) {
      if (num - k >= 1)
        count += numsCounter[static_cast<size_t>(num - k)];

      count += numsCounter[static_cast<size_t>(num + k)];
      ++numsCounter[static_cast<size_t>(num)];
    }

    return count;
  }
};
