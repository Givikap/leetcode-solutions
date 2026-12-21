#include <string>

class Solution {
public:
  std::string capitalizeTitle(std::string title) {
    const size_t n = title.size();

    for (size_t left{}, right{}; right < n; ++right) {
      left = right;

      while (right < n && title[right] != ' ')
        title[right++] = tolower(title[right]);

      if (right - left > 2)
        title[left] = toupper(title[left]);
    }

    return title;
  }
};
