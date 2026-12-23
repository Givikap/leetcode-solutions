#include <algorithm>
#include <numeric>
#include <ranges>
#include <string>
#include <vector>

class Solution {
public:
  int minDeletion(std::string s, int k) {
    std::vector<int> charsCounter(26zu, 0);
    for (const auto &ch : s)
      ++charsCounter[static_cast<size_t>(ch - 'a')];

    std::ranges::sort(charsCounter);

    auto it = find(charsCounter.rbegin(), charsCounter.rend(), 0);

    if (static_cast<int>(distance(charsCounter.rbegin(), it)) <= k)
      return 0;

    return std::reduce(charsCounter.rbegin() + k, it);
  }
};
