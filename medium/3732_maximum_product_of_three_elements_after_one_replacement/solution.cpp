#include <cstdlib>
#include <ranges>
#include <vector>

class Solution {
public:
  long long maxProduct(std::vector<int> &nums) {
    int a = 0, b = 0;

    for (const auto &num :
         nums | std::views::transform([](int num) { return abs(num); })) {
      if (num > a) {
        b = a;
        a = num;
      } else if (num > b) {
        b = num;
      }
    }

    return static_cast<long long>(a) * static_cast<long long>(b) * 100000ll;
  }
};
