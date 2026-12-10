#include <ranges>
#include <unordered_map>
#include <vector>

class Solution {
public:
  std::vector<int> arrayChange(std::vector<int> &nums,
                               std::vector<std::vector<int>> &operations) {
    std::unordered_map<int, size_t> numsTracker;
    for (const auto &[i, num] : nums | std::views::enumerate)
      numsTracker[num] = i;

    for (const auto &operation : operations) {
      size_t i = static_cast<size_t>(numsTracker[operation[0]]);
      numsTracker.erase(operation[0]);
      nums[i] = operation[1];
      numsTracker[operation[1]] = i;
    }

    return nums;
  }
};
