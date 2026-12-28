#include <algorithm>
#include <vector>

class Solution {
public:
  std::vector<int> numberGame(std::vector<int> &nums) {
    std::ranges::sort(nums);

    for (size_t i{}; i < nums.size(); i += 2zu)
      std::swap(nums[i], nums[i + 1zu]);

    return nums;
  }
};
