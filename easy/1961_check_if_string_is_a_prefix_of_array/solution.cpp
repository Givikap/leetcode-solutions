#include <string>
#include <vector>

class Solution {
public:
  bool isPrefixString(std::string s, std::vector<std::string> &words) {
    size_t i{};

    for (const auto &word : words) {
      for (const auto &ch : word) {
        if (s[i++] != ch)
          return false;
      }

      if (i == s.size())
        return true;
    }

    return false;
  }
};
