#include <algorithm>
#include <vector>

class Solution {
public:
  int countPairs(std::vector<int> &nums, int target) {
    std::ranges::sort(nums);

    size_t left = 0zu;
    size_t right = nums.size() - 1zu;

    size_t count = 0;

    while (left < right) {
      if (nums[left] + nums[right] < target)
        count += right - left++;
      else
        --right;
    }

    return static_cast<int>(count);
  }
};
