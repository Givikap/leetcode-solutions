#include <string>

class Solution {
public:
  int minimumBuckets(std::string hamsters) {
    const size_t n = hamsters.size();

    int foodBuckets = 0;

    for (size_t i{}; i < n; ++i) {
      if (hamsters[i] == 'H') {
        if ((i == 0 || hamsters[i - 1zu] == 'H') &&
            (i == n - 1 || hamsters[i + 1zu] == 'H'))
          return -1;

        if ((i == 0zu || hamsters[i - 1zu] != 'F') && i + 1zu < n &&
            hamsters[i + 1zu] == '.')
          hamsters[i + 1zu] = 'F';
        else if (i > 0 && hamsters[i - 1zu] == '.')
          hamsters[i - 1zu] = 'F';
        else
          continue;

        ++foodBuckets;
      }
    }

    return foodBuckets;
  }
};
