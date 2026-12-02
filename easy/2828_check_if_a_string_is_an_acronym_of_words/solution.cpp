#include <string>
#include <vector>

class Solution {
public:
  bool isAcronym(std::vector<std::string> &words, std::string s) {
    if (words.size() != s.size())
      return false;

    for (size_t i{}; i < words.size(); ++i) {
      if (words[i].front() != s[i])
        return false;
    }

    return true;
  }
};
