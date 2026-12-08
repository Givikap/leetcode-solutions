#include <cstdlib>
#include <vector>

class Solution {
public:
  int differenceOfSum(std::vector<int> &nums) {
    int numsSum = 0;
    int digitsSum = 0;

    for (auto &num : nums) {
      numsSum += num;

      while (num) {
        digitsSum += num % 10;
        num /= 10;
      }
    }

    return abs(numsSum - digitsSum);
  }
};
