#include <algorithm>
#include <vector>

class Solution {
public:
  bool equalFrequency(std::string word) {
    std::vector<int> charsCounter(26zu, 0);
    for (const auto &ch : word)
      ++charsCounter[static_cast<size_t>(ch - 'a')];

    std::ranges::sort(charsCounter);

    if (charsCounter.back() == 1)
      return true;

    auto it = std::ranges::upper_bound(charsCounter, 0);

    if (distance(it, charsCounter.end()) == 1)
      return true;
    if (distance(it, charsCounter.end()) == 2)
      return *it == 1 || *it + 1 == charsCounter.back();

    if (*it == 1 && *(it + 1) == charsCounter.back())
      return true;
    if (*it + 1 == charsCounter.back() &&
        *(charsCounter.end() - 2) + 1 == charsCounter.back())
      return true;

    return false;
  }
};
