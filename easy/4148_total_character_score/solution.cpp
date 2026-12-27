#include <string>
#include <vector>
class Solution {
public:
  int calculateScore(std::string word, std::string chars,
                     std::vector<int> &limits) {
    std::vector<size_t> charsMap(26zu, 26zu);
    for (size_t i{}; i < chars.size(); ++i)
      charsMap[static_cast<size_t>(chars[i] - 'a')] = i;

    int score = 0;

    for (const auto &ch : word) {
      size_t i = charsMap[static_cast<size_t>(ch - 'a')];
      if (i != 26zu && limits[i]-- > 0)
        ++score;
    }

    return score;
  }
};
