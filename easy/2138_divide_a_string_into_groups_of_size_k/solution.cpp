#include <vector>

class Solution {
public:
  std::vector<std::string> divideString(std::string s, int k, char fill) {
    if (s.size() % static_cast<size_t>(k) != 0zu) {
      for (int i = k - static_cast<int>(s.size()) % k; i > 0; --i)
        s.push_back(fill);
    }

    std::vector<std::string> groups;
    for (size_t i{}; i < s.size(); i += static_cast<size_t>(k))
      groups.push_back(s.substr(i, static_cast<size_t>(k)));

    return groups;
  }
};
