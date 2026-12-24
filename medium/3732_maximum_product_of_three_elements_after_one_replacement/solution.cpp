#include <cstdlib>
#include <queue>
#include <ranges>
#include <vector>

class Solution {
public:
  long long maxProduct(std::vector<int> &nums) {
    auto pq = nums | std::views::transform([](auto num) { return abs(num); }) |
              std::ranges::to<std::priority_queue<int>>();

    auto a = pq.top();
    pq.pop();
    auto b = pq.top();
    pq.pop();

    return static_cast<long long>(a) * static_cast<long long>(b) * 100000ll;
  }
};
