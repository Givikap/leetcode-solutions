#include <string>
#include <unordered_map>
#include <vector>

class Solution {
public:
  int calculateScore(std::string word, std::string chars,
                     std::vector<int> &limits) {
    std::vector<int> limitsMap(26zu, 0);
    for (size_t i{}; i < chars.size(); ++i)
      limitsMap[static_cast<size_t>(chars[i] - 'a')] = limits[i];

    std::unordered_map<char, int> charsCounter;
    for (const auto &ch : word)
      ++charsCounter[ch];

    int score = 0;
    for (const auto &[ch, count] : charsCounter)
      score += std::min(score, limitsMap[static_cast<size_t>(ch - 'a')]);

    return score;
  }
};
