#include <cstdlib>
#include <vector>

class Solution {
public:
  int countKDifference(std::vector<int> &nums, int k) {
    const size_t n = nums.size();

    int count = 0;

    for (size_t i{}; i < n; ++i) {
      for (size_t j = i + 1zu; j < n; ++j) {
        if (abs(nums[i] - nums[j]) == k)
          ++count;
      }
    }

    return count;
  }
};
