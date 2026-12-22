#include <string>

class Solution {
public:
  std::string countAndSay(int n) {
    auto countAndSay_ = [&](this const auto &self,
                            std::string encoding) -> std::string {
      if (--n == 0)
        return encoding;

      size_t m = encoding.size();
      std::string newEncoding;

      for (size_t i{}; i < m; ++i) {
        int digitCount = 1;
        while (i + 1zu < m && encoding[i] == encoding[i + 1zu]) {
          ++i;
          ++digitCount;
        }

        newEncoding += '0' + static_cast<char>(digitCount);
        newEncoding += encoding[i];
      }

      return self(newEncoding);
    };

    return countAndSay_("1");
  }
};
