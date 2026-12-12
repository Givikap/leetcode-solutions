#include <algorithm>
#include <vector>

class Solution {
public:
  int findMaxK(std::vector<int> &nums) {
    std::ranges::sort(nums);

    if (nums.back() < 1)
      return -1;

    size_t left = 0zu;
    size_t right = nums.size() - 1zu;

    while (left < right && nums[left] < 0 && nums[right] > 0) {
      int diff = nums[left] + nums[right];

      if (diff == 0)
        return nums[right];
      else if (diff < 0)
        ++left;
      else
        --right;
    }

    return -1;
  }
};
