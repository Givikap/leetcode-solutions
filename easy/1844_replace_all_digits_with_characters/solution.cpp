#include <string>

class Solution {
public:
  std::string replaceDigits(std::string s) {
    for (size_t i{}; i < s.size(); i += 2zu)
      s[i + 1] = s[i] + s[i + 1] - '0';

    return s;
  }
};
