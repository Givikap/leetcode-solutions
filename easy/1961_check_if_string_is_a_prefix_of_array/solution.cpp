#include <string>
#include <vector>

class Solution {
public:
  bool isPrefixString(std::string s, std::vector<std::string> &words) {
    size_t k{};
    for (size_t i{}, j{}; i < s.size(); ++i) {
      if (j == words.size())
        return false;

      if (s[i] != words[j][k])
        return false;

      ++k;
      if (k == words[j].size()) {
        k = 0zu;
        ++j;
      }
    }

    return k == 0zu;
  }
};
