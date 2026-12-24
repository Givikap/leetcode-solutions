#include <ranges>
#include <unordered_set>
#include <vector>

class Solution {
public:
  int maximumNumberOfStringPairs(std::vector<std::string> &words) {
    std::unordered_set<std::string> seen;
    int count = 0;

    for (const auto &word : words) {
      if (seen.contains(word)) {
        seen.erase(word);
        ++count;
      } else {
        seen.insert(word | std::views::reverse |
                    std::ranges::to<std::string>());
      }
    }

    return count;
  }
};
