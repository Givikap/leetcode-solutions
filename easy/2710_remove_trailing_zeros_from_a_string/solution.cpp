#include <string>

class Solution {
public:
  std::string removeTrailingZeros(std::string num) {
    while (num.back() == '0')
      num.pop_back();

    return num;
  }
};
