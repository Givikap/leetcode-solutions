#include <algorithm>
#include <cstdlib>
#include <vector>

class Solution {
public:
  long long maxProduct(std::vector<int> &nums) {
    std::ranges::nth_element(nums, nums.begin() + 2, std::ranges::greater{},
                             [](auto num) { return abs(num); });
    return abs(static_cast<long long>(nums[0]) *
               static_cast<long long>(nums[1]) * 100000ll);
  }
};
