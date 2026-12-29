#include <vector>

class Solution {
public:
  int peakValleyDifference(std::vector<int> &nums) {
    int difference = 0;

    for (size_t i = 1zu; i + 1zu < nums.size(); ++i) {
      if (nums[i - 1zu] < nums[i] && nums[i] > nums[i + 1zu])
        difference += nums[i];
      else if (nums[i - 1zu] > nums[i] && nums[i] < nums[i + 1zu])
        difference -= nums[i];
    }

    return difference;
  }
};
